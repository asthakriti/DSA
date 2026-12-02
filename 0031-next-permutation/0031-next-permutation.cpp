class Solution {
public:

    //swap funcntion
    
    void nextPermutation(vector<int>& nums) {

        //find the break point

        int n=nums.size();

        int idx=-1;

        for(int i=n-2; i>=0;i-- ){
            if(nums[i]<nums[i+1]){
                idx=i;
                break;
            }
        }

        if(idx==-1){ reverse(nums.begin(),nums.end()); return;}


        //find the element which take place of break point

        for(int i=n-1;i>=idx;i--){
            if(nums[i]>nums[idx]){
                swap(nums[i],nums[idx]);
                break;
            }
        }

        //reverse the remaining 
        reverse(nums.begin()+idx+1,nums.end());

    }
};