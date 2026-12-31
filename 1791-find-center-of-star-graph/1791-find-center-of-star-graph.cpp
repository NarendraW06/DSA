class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        int a=0,b=0;
        for(int i=0;i<edges.size();i++)
        {
            if(a==edges[i][0] ||a==edges[i][1] )
            {
                return a;
            }
            else if(b==edges[i][1]||b==edges[i][0])
            {
                return b;
            }
            a=edges[i][0];
            b=edges[i][1];
        }
        
        return 0;
    }
};