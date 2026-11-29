class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0)
        return false;
        vector<char> stk{};
        for(char c : s){
            if(c=='(')
            stk.push_back(')');
            else if(c=='{')
            stk.push_back('}');
            else if(c=='[')
            stk.push_back(']');
            else if(!stk.empty() && stk.back()==c)
            stk.pop_back();
            else
            return false;
        }
        return stk.empty();
    }
};