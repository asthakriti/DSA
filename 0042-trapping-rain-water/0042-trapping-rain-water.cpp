class Solution {
public:
    int trap(vector<int>& height) {

        int n=height.size();
        //Our inution
        //summation(current_traped_water=min(left,right)-arr[i];)from i to n

        int lmax=height[0], rmax=height[n-1];

        int left=0,right=n-1;

        int total=0;

        while(left<right){

            lmax=max(lmax,height[left]);
            rmax=max(rmax,height[right]);

            if(lmax<rmax){
                total += lmax-height[left];
                left++;
            }

            else{
                total += rmax-height[right];
                right--;
            }
        }

        return total;



    }
};