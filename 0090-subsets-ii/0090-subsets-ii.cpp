class Solution {
private:
    void generateComb(int index,vector<int>& vec,vector<vector<int>>& ansV,vector<int>& nums){
        ansV.push_back(vec);
        for(int i=index;i<nums.size();i++){
            if(index!=i && nums[i]==nums[i-1])
            continue;
            vec.push_back(nums[i]);
            generateComb(i+1,vec,ansV,nums);
            vec.pop_back();
        }
        return;
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ansV{};
        vector<int> vec{};
        sort(nums.begin(),nums.end());
        generateComb(0,vec,ansV,nums);
        return ansV;
    }
};