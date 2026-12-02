class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

      unordered_set<int> st(nums.begin(),nums.end());

      int max_len=0;
      int cnt=0;

      for(auto x:st){

       
        
        //check whther it is starting num of seq or not
        if(st.find(x-1)==st.end()){
             cnt=1;
            //if x-1 is not present int he set 
            //it means this is the starting num of seq
            while(st.find(x+1)!=st.end()){
                //we found x+1
                cnt++;
                x++;
            }

            max_len=max(max_len,cnt);
        }

        
      }
      return max_len;
    }
};