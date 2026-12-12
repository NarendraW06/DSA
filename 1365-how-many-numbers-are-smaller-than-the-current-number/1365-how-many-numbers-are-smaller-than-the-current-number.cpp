class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {      vector<int>mp;
             
            for(int x:nums)
        {   int cnt=0;
            for(int i=0;i<nums.size();i++)
            {   
                if(x>nums[i])
                {
                    cnt++;
                }
            }
            mp.push_back(cnt);       
        }
        return mp;
    }
};