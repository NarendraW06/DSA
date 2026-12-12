class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int>mp;
    int sum=0;
        while(n>0)
        {
            int ld=n%10;
            mp[ld]++;
            n=n/10;
        }
        for(auto p:mp)
        {
            sum+=p.first*p.second;
        }
        return sum;
    }
};