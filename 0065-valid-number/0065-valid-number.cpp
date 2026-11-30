class Solution {
public:
    bool isNumber(string s) {
        bool num=false;
        bool exp=false;
        bool sign=false;
        bool decimal=false;
        for(int i=0;i<s.size();i++)
        {
            char c=s[i];
            if(isdigit(c))
            {
                num=true;
            }
            else if(c=='+' || c=='-')
            {
                if(i != 0 && s[i-1] !='e' && s[i-1] !='E')
                return false;
                num=false;
            }
            else if(c=='.')
            {
                if(decimal || exp)
                return false;
                decimal=true;
            }
            else if(c=='e' || c=='E')
            {
                if(exp || !num)
                return false;
                exp=true;
                num=false;
            }
            else
            {
                return false;
            }
        }
        return num;

        
    }
};