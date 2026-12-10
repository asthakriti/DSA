class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {


    sort(intervals.begin(),intervals.end());

    vector<vector<int>> ans;


    int curr_start=intervals[0][0];
    int curr_end=intervals[0][1];

    for(int i=1;i<intervals.size();i++){

        int nextStart=intervals[i][0];

        //when they overlap->merge
        if(nextStart<=curr_end){
            curr_end=max(curr_end,intervals[i][1]);
        }
        else{
            //no overlaping->close the interval 
            //start another block
            ans.push_back({curr_start,curr_end});
            curr_start=nextStart;
            curr_end=intervals[i][1];
        }
    }

    ans.push_back({curr_start,curr_end});

    return ans;
        

       

        

       




        

     
                 



            

           



        

    }
};