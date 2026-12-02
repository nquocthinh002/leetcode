class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> tmp;
        for (int i = 0; i < nums.size(); ++i){
            // nums[i] + nums[j] = target
            int numj = target - nums[i];
            if (tmp.count(numj)){
                return {tmp[numj], i};
            }
            tmp[nums[i]] = i;
        }
        return {};
    }
};