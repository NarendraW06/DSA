class Solution {
public:
    int residuePrefixes(string s) {
        int cnt=0;
        unordered_set<int>st;
        for(int i=0;i<s.size();i++)
        {
            st.insert(s[i]);  

            if(st.size()==(i+1)%3)cnt++; 
        }
        return cnt;
    }
};