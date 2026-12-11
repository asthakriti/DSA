class Solution {
public:
    int jump(vector<int>& nums) {
      
     int jump=0,farthest=0,cur_end=0;

     for(int i=0;i<nums.size()-1;i++){

        farthest=max(farthest,nums[i]+i);

        if(i==cur_end){//zone ends here
            jump++;
            cur_end=farthest;
        }
     }

     return jump;
     
    }

};