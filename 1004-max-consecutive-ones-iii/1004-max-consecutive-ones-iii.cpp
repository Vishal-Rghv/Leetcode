class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int maxlen = 0, left = 0, right = 0;
        int zeros = 0;

        while(right<nums.size())
        {
            if(nums[right]==0)
            {
                zeros++;
            }

            if(zeros>k)
            {
                if(nums[left]==0)
                {
                    zeros--;
                }
                left++;
            }

                int len = right-left+1;
                maxlen = max(len,maxlen);
                right++;
        }

        return maxlen;
        
    }
};