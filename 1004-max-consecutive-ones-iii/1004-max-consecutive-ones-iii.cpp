class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

       int left=0;
       int max_len=0;

       for(int right=0;right<nums.size();right++){

        if(nums[right]==0) k--;

        if(k<0){
            //invalid window
            //shrink
            if(nums[left]==0) k++;

            left++;
        }

        else{
            max_len=max(max_len,right-left+1);
        }
       }

       return max_len;
        
    }
};