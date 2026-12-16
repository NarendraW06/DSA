class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
       // return paths[paths.size()-1][1];
        unordered_map<string,int>mp;
         for(int i = 0; i < paths.size(); i++)
        {
            mp[paths[i][0]]++;
        }

        for(int i=0;i<paths.size();i++)
        {
           string s= paths[i][1];
           if(mp.find(s)==mp.end())
           { 
           return s;
           }
        }
        return "";
    }
};