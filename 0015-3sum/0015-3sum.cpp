class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        vector<vector<int>> ans;
        int n=nums.size();

        sort(nums.begin(),nums.end());

        for(int a=0; a<nums.size();a++){

            if(a>0 && nums[a-1]==nums[a]) continue;

            int left=a+1;
            int right=n-1;

            while(left<right){

                int sum=nums[a]+nums[left]+nums[right];

                if(sum>0) right--;
                else if(sum<0) left++;

                else{
                    //got my triplet->store it 

                    ans.push_back({nums[a],nums[left],nums[right]});
                    left++;right--;

                    //avoid duplicates
                    while(left<right && nums[left-1]==nums[left]) left++;
                    while(left<right && nums[right+1]==nums[right]) right--;
                }
            }

        }

        return ans;

      
    }
};