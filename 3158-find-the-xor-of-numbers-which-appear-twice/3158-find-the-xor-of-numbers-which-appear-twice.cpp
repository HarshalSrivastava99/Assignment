class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int,int>map;
        int ans=0;
        for(int num:nums)
        {
            map[num]++;
            if(map[num]==2)
            {
                ans=ans^num;
            }
        }
        return ans;
        
    }
};