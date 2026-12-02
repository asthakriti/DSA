class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int max_len = 0;

        for(int x : st) {

            // Check whether x is the starting point
            if(st.find(x - 1) == st.end()) {

                int cnt = 1;
                int curr = x;

                while(st.find(curr + 1) != st.end()) {
                    curr++;
                    cnt++;
                }

                max_len = max(max_len, cnt);
            }
        }

        return max_len;
    }
};