class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2*n,0);
        for(int i=0; i<((n+1)/2); i++){
            ans[i]=nums[i];
            ans[n+i] = nums[i];
            ans[n-i-1]=nums[n-i-1];
            ans[2*n-i-1] = nums[n-i-1];
        }

        return ans;
    }
};