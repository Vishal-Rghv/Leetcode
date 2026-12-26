class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        int left = 0, right = 0, maxlen = 0;
        map<int,int>mpp;

        while(right<fruits.size())
        {
            mpp[fruits[right]]++;

            while(mpp.size()>2)
            {
                mpp[fruits[left]]--;

                if(mpp[fruits[left]]==0)
                {
                    mpp.erase(fruits[left]);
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