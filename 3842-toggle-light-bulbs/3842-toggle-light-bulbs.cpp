class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int> hash(101, 0);

        for(int i = 0; i < bulbs.size(); i++) {
            hash[bulbs[i]] = !hash[bulbs[i]];
        }

        vector<int> ans;

        for(int i = 1; i <= 100; i++) {
            if(hash[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};