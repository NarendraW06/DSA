class Solution {
public:
    int secondHighest(string s) {
        int cnt=0;
        int lr=-1,sl=-1;
        for(char x:s)
        {   
            if(isdigit(x))
            {
            int a = x - '0';
            if(a>lr)
            {   
                sl=lr;
                lr=a;
            }
            else if(a<lr && a>sl)
            {
                 sl=a;
                //  return sl;
            }
            }
        }
        return sl;
    }
};