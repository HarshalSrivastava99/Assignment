class Solution {
public:
    void reverseString(vector<char>& s) {
        solve(s,0,s.size()-1);
    }
    void solve(vector<char>&s, int left,int right){
        //base case
        if(left>=right)
        {
            return;
        }
        //swap characters
        swap(s[left],s[right]);
        //recursive call
        solve(s,left+1,right-1);
        
    }
};