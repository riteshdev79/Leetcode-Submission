class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
        int power = 0;

        for(int i=0;i<n;i++){
            ans.push_back(nums[i] * nums[i]);
        }

        sort(ans.begin(),ans.end());   
        return ans;     
    }
};