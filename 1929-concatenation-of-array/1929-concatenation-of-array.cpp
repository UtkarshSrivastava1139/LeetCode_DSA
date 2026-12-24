class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        for(int c = 0; c<2; c++){
            for(int i=0; i<n; i++){
            ans.push_back(nums[i]);
            }
        }
       

        return ans;
    }
};