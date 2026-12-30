class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        int cnt=0;
        for(string x:arr)
        {   
           
                mp[x]++;
               
        }

       
       for(string x : arr)
{
    if(mp[x] == 1)
    {
        cnt++;
        if(cnt == k)
            return x;
    }
}
        return "";
    }
};