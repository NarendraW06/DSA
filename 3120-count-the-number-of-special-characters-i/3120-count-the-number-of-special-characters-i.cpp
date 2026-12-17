class Solution {
public:
    int numberOfSpecialChars(string word) {
        unordered_map<char,int>mp;
        for(char x:word)
        {
            mp[x]++;
        }
int cnt=0;
        for(auto x:mp)
        {
            if(mp.find(x.first)!=mp.end() &&mp.find(x.first-32)!=mp.end())
            {
                cnt++;
            }
        }
        return cnt;
    }
};