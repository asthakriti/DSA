class Solution {
public:
    int maxArea(vector<int>& nums) {
        
        int n=nums.size();

        int left=0; int right=n-1;

        int max_area=0;

        while(left<right){

            int length=min(nums[left],nums[right]);
            int breadth=right-left;

            max_area=max(max_area,length*breadth);

            if(nums[left]<nums[right]) left++;
            else right--;
        }

        return max_area;
        
    }
}; 