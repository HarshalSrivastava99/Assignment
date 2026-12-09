class Solution {
public:
    int findNthDigit(int n) {
        long long digit=1;
        long long count=9;
        long long start=1;
        //find group containing nth digit
        while(n>digit*count)
        {
            n=n-digit*count;
            digit++;
            count=count*10;
            start=start*10;
        }
        //actual number
        long long num=start+(n-1)/digit;
        //digit position
        int index=(n-1)%digit;
        string s=to_string(num);
        return s[index]-'0';
        
    }
};