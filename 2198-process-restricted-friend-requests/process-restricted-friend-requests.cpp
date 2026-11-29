class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        vector<int> size(n, 1);

        iota(parent.begin(), parent.end(), 0);

        auto find = [&](int x) {
            while (x != parent[x]) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        vector<bool> result;

        for (const auto& request : requests) {
            int pu = find(request[0]);
            int pv = find(request[1]);

            if (pu == pv) {
                result.push_back(true);
                continue;
            }

            bool ok = true;

            for (const auto& restriction : restrictions) {
                int px = find(restriction[0]);
                int py = find(restriction[1]);

                if ((px == pu && py == pv) ||
                    (px == pv && py == pu)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                if (size[pu] < size[pv]) {
                    swap(pu, pv);
                }

                parent[pv] = pu;
                size[pu] += size[pv];
            }

            result.push_back(ok);
        }
        return result;

    }
};