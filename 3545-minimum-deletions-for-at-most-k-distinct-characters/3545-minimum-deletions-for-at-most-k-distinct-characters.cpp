class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char x: s)
        {
            mp[x]++;
        }
            int n=mp.size()-k;
           vector<int>v;
        for(auto p : mp )
        {   
            v.push_back(p.second);
        }
        sort(v.begin(),v.end());
int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=v[i];
        }

        return sum;
    }
};