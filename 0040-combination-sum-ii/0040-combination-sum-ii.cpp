class Solution {
private:
    void generateComb(int index,vector<int>& vec,vector<vector<int>>& ansV,vector<int>& candidates,int target){
        if(target==0){
            ansV.push_back(vec);
            return;
        }
        if(target<0)
        return;
        if(index==candidates.size())
        return;
        for(int i=index;i<candidates.size();i++){
            if(index!=i && candidates[i]==candidates[i-1])
            continue;
            else if(candidates[i]>target)
            break;
            else{
                vec.push_back(candidates[i]);
                generateComb(i+1,vec,ansV,candidates,target-candidates[i]);
                vec.pop_back();
            }
        }
        return;
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ansV{};
        vector<int> vec{};
        generateComb(0,vec,ansV,candidates,target);
        return ansV;
    }
};