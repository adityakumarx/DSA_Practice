class Solution {
    private:
    void generateBinary(int index,string& ansSt,int n,vector<string>& ans){
        if(index==n)
        {
            ans.push_back(ansSt);
            return;
        }
        ansSt.push_back('1');
        generateBinary(index+1,ansSt,n,ans);
        ansSt.pop_back();

        if(index==0 || ansSt.back()!='0'){
        ansSt.push_back('0');
        generateBinary(index+1,ansSt,n,ans);
        ansSt.pop_back();
        }
        return;
    }
public:
    vector<string> validStrings(int n) {
        vector<string> ans{};
        string ansSt{};
        generateBinary(0,ansSt,n,ans);
        return ans;
    }
};
