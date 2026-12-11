class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]%2==0)
            {
                mp[nums[i]]++;
            }
        }
        int max=0,min=0,ans=-1;
        for(auto p :mp)
        {
            if(p.second>max)
            {
                max=p.second;
                ans=p.first;
            }
            else if(p.second==max && p.first<ans)
            {
                ans=p.first;
            }
        }
        return ans;
    }
};