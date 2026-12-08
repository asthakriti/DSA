class Solution {
public:


   long long calculate_days(int k, vector<int>& weights) {

    int i = 0;
    int capacity = k;
    long long day = 1;

    while(i < weights.size()) {

        if(capacity >= weights[i]) {
            capacity -= weights[i];
            i++;
        }
        else {
            day++;
            capacity = k;
        }
    }

    return day;
}

    int shipWithinDays(vector<int>& weights, int days) {
        
        int low=*max_element(weights.begin(),weights.end());

        int sum=0; int n=weights.size();
        int ans=0;
        
        for(int i=0;i<n;i++){
            sum += weights[i];
        }

        int high=sum;

        while(low<=high){
            int mid=low+(high-low)/2;

            long long cal_days = calculate_days(mid,weights);

            if(cal_days<=days){
                ans=mid;
                high=mid-1;
            }

            else{
                low=mid+1;
            }
        }

        return ans;
    }
};