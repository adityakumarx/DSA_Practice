class Solution {
private:
    void generateComb(int index,int sum,vector<vector<int>>& ansV,vector<int>& vec,vector<int>& candidates,int target){
        if(sum==target){
            ansV.push_back(vec);
            return;
        }
        else if(sum>target)
        return;
        if(index==candidates.size())
        return;
        vec.push_back(candidates[index]);
        generateComb(index,sum+vec.back(),ansV,vec,candidates,target);
        vec.pop_back();
        generateComb(index+1,sum,ansV,vec,candidates,target);
        return;
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ansV{};
        vector<int> vec{};
        generateComb(0,0,ansV,vec,candidates,target);
        return ansV;
    }
};