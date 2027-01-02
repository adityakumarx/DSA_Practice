class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        if(nums.size()==2)
        return nums;
        long long xo = 0;
        for(int num : nums){
            xo ^= num;
        }
        xo = xo & (-xo);
        int xorFirst = 0;
        int xorSecond = 0;
        for(int num : nums){
            if(num & xo)
            xorFirst^=num;
            else
            xorSecond^=num;
        }
        return {xorFirst,xorSecond};
    }
};