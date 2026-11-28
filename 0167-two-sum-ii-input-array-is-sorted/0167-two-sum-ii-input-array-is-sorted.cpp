class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    
       unordered_map<int,int>mp;
       vector<int>ans;

       for(int i=0;i<nums.size();i++){
        int req=target-nums[i];

        if(mp.find(req)!=mp.end()){
            //we got the val
            ans.push_back(mp[req]+1);
            ans.push_back(i+1);
            return ans;
        }

        mp[nums[i]]=i;
       }

       return ans;


        
    }

};