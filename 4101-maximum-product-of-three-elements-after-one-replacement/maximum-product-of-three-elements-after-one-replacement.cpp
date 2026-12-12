class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;

        for (int num : nums) {
            long long x = abs((long long)num);

            if (x > a) {
                b = a;
                a = x;
            } else if (x > b) {
                b = x;
            }
        }

        return a * b * 100000LL;
    }
};