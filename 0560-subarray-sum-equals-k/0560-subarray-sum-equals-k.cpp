class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        unordered_map<int,int>mp;
        int prefix=0;int cnt=0;
        mp[0]=1;

       for(auto num:nums){
        prefix += num;

        int x=prefix-k;

        if(mp.find(x)!=mp.end()){
            //there is subarray whose sum is x
            //after that x sum subarray till num the sum=k
            cnt+=mp[x];
        }

        mp[prefix]++;
       }

       return cnt;
    }
};


