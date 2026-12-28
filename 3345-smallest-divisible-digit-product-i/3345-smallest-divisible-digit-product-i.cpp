class Solution {
public:
    int smallestNumber(int n, int t) {
        int ans =1;
        int j=n;
        for(int i=0;i<100;i++)
        {   ans=1;
            j=n;
            while(j>0)
            {
                int ld=j%10;
                ans*=ld;
                
                j=j/10;
                
            }
            if(ans%t==0) return n ;
            n++;
            
        }
        return j ;
    }
};