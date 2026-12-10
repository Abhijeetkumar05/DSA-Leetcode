class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for(const auto& it : operations) {
            int oldVal = it[0];
            int newVal = it[1];
            int idx = mpp[oldVal];
            mpp.erase(oldVal);
            mpp[newVal] = idx;
            nums[idx] = newVal;
        }
        return nums;
    }
};