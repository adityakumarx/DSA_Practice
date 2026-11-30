class Solution {
public:
    int calPoints(vector<string>& operations) {
        int ans{0};
        vector<int> stk{};
        for(int i=0;i<operations.size();i++){
            if((operations[i][0]>='0' && operations[i][0]<='9') || operations[i].size()>1){
                stk.push_back(stoi(operations[i]));
            }
            else if(operations[i][0]=='+'){
                stk.push_back(stk[stk.size()-1]+stk[stk.size()-2]);
            }
            else if(operations[i][0]=='D'){
                stk.push_back(stk[stk.size()-1]*2);
            }
            else if(operations[i][0]=='C'){
                stk.pop_back();
            }
        }
        for(int i : stk){
            ans+=i;
        }
        return ans;
    }
};