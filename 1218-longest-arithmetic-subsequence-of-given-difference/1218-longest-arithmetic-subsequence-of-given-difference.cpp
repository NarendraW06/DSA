class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {  int cnt=0;
    unordered_map<int,int>mp;
        for(int x:arr)
        {

         mp[x] = mp[x - difference] + 1;

        }
        int max=0;
        for(auto x:mp)
        {
            if(x.second>max)  
            {
                max=x.second;
            }
        }
        return max;
    }
};