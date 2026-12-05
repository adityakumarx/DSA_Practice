class Solution {
private:
    void generateComb(int index,string& s,vector<string>& ans,unordered_map<int,string>& mp,string& digits){
        if(index==digits.size()){
            ans.push_back(s);
            return;
        }
        for(int i=0;i<mp[digits[index]-'0'].size();i++){
            s.push_back(mp[digits[index]-'0'][i]);
            generateComb(index+1,s,ans,mp,digits);
            s.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        string s{};
        vector<string> ans{};
        unordered_map<int,string> mp{};
        mp[2]="abc";
        mp[3]="def";
        mp[4]="ghi";
        mp[5]="jkl";
        mp[6]="mno";
        mp[7]="pqrs";
        mp[8]="tuv";
        mp[9]="wxyz";
        generateComb(0,s,ans,mp,digits);
        return ans;
    }
};