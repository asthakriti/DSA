class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();

        vector<pair<int,int>> proj(n);
        for (int i = 0; i < n; i++) proj[i] = {capital[i], profits[i]};
        sort(proj.begin(), proj.end());   // sorts by capital, profit moves with it

        priority_queue<int> maxheap;
        int j = 0;

        for (int round = 0; round < k; round++) {
            while (j < n && proj[j].first <= w) {
                maxheap.push(proj[j].second);
                j++;
            }

            if (maxheap.empty()) break;

            w += maxheap.top();
            maxheap.pop();
        }
        return w;
    }
};