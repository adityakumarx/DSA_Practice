class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans{};
        vector<int> n{};
        int i=0;
        set(i,n,ans,nums);
        return ans;
    }
    void set(int i,vector<int>& n,vector<vector<int>>& ans,vector<int>& nums){
        if(i==nums.size()){
        ans.push_back(n);
        return;
        }
        set(i+1,n,ans,nums);
        n.push_back(nums[i]);
        set(i+1,n,ans,nums);
        n.pop_back();
    }
};