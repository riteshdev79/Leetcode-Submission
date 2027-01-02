class Solution {
public:
    void fun(int i, int n, vector<int>& nums,
             vector<int>& temp, vector<vector<int>>& ans) {

        if(i == n) {
            ans.push_back(temp);
            return;
        }

        // Include current element
        temp.push_back(nums[i]);
        fun(i+1, n, nums, temp, ans);
        temp.pop_back();

        // Exclude current element
        fun(i+1, n, nums, temp, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> ans;
        vector<int> temp;

        fun(0, n, nums, temp, ans);

        return ans;
    }
};