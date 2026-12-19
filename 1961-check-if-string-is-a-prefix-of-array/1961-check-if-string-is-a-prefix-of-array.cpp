class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int cnt=0;
        string t="";

       for(int i=0;i<words.size();i++)
       {
            t+=words[i];
             if(t==s) return true;
              if(t.size() > s.size()) return false;
       } 
      
       return false;
    }
};