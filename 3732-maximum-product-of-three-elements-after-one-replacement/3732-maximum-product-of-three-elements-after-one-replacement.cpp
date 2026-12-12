class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int min1 = INT_MAX, min2 = INT_MAX;
        int max1 = INT_MIN, max2 = INT_MIN;

        for(int x : nums)
        {
            if(x < min1)
            {
                min2 = min1;
                min1 = x;
            }
            else if(x < min2)
            {
                min2 = x;
            }

            if(x > max1)
            {
                max2 = max1;
                max1 = x;
            }
            else if(x > max2)
            {
                max2 = x;
            }
        }

        long long p1 = 1LL * min1 * min2 * 100000;
        long long p2 = 1LL * max1 * max2 * 100000;
        long long p3 = -1LL * min1 * max1 * 100000;

        return max({p1, p2, p3});
    }
};