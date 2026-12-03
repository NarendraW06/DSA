class Solution {
public:
    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
        int x=0,max=0,maxi=0;
        max= *max_element(nums1.begin(),nums1.end());
        maxi = *max_element(nums2.begin(), nums2.end());


        x=maxi-max;
        return x;
    }
};