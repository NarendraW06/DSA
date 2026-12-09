class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n=0,p=0;
        int maxi=0;
       for(int i=0;i<nums.size();i++)
       {
            if(nums[i]>0) p++;
            else if(nums[i]<0) n++;

       }
        maxi=max(n,p);
       return maxi; 
    }
};