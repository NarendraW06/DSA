class Solution {
public:
    long long sumAndMultiply(int n) {
        int sum=0;
        long long isum=0,i=0;
        int c=0;
        while(n>0)
        {
            int temp=n%10;
            if(temp!=0)
            {
                sum+=temp;
                isum=isum*10+temp;
                c++;

            }
            n=n/10;
        }
             while (isum > 0) {
            int temp = isum % 10;

            i = i * 10 + temp;

            isum /= 10;
        }
        
            return i*sum;
        
    }
};