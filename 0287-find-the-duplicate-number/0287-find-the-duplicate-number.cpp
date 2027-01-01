class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        int val;

        unordered_map<int,int>f;

        for(int i=0;i<n;i++){
            f[nums[i]]++;
        }

        for(auto it : f){
            if(it.second > 1){
                val = it.first;
            }
        }
        return val;
    }
};