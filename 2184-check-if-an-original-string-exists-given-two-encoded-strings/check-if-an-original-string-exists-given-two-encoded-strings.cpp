class Solution {
public:
    string a, b;
    int n1, n2;
    unordered_map<long long, char> memo;

    bool go(int i, int j, int diff) {
        if (i == n1 && j == n2) return diff == 0;
        long long key = ((long long)i * 41 + j) * 200001LL + (diff + 100000);
        auto it = memo.find(key);
        if (it != memo.end()) return it->second;
        bool res = false;
        if (i < n1 && isdigit(a[i])) {
            long long v = 0;
            for (int t = i; t < n1 && isdigit(a[t]) && t - i < 3; t++) {
                v = v * 10 + (a[t] - '0');
                if (go(t + 1, j, diff + (int)v)) { res = true; break; }
            }
        } else if (j < n2 && isdigit(b[j])) {
            long long v = 0;
            for (int t = j; t < n2 && isdigit(b[t]) && t - j < 3; t++) {
                v = v * 10 + (b[t] - '0');
                if (go(i, t + 1, diff - (int)v)) { res = true; break; }
            }
        } else if (i < n1 && j < n2) {
            if (diff < 0) res = go(i + 1, j, diff + 1);
            else if (diff > 0) res = go(i, j + 1, diff - 1);
            else res = (a[i] == b[j]) && go(i + 1, j + 1, 0);
        } else if (i < n1) {
            if (diff < 0) res = go(i + 1, j, diff + 1);
        } else {
            if (diff > 0) res = go(i, j + 1, diff - 1);
        }
        memo[key] = res;
        return res;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n1 = a.size(); n2 = b.size();
        memo.clear();
        return go(0, 0, 0);
    }
};