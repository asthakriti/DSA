class Solution {
public:
    int furthestBuilding(vector<int>& height, int bricks, int ladders) {
        
        priority_queue<int, vector<int>,greater<int>> minheap;

        int difference=0;

        for(int i=0;i<height.size()-1;i++){

            if(height[i+1]>height[i]){
                //need bricks/ladder

                difference=height[i+1]-height[i];

                minheap.push(difference);

                if(minheap.size()>ladders){
                    bricks=bricks-minheap.top();
                    minheap.pop();

                    if(bricks<0){return i;}
                }
            }
        }

        return height.size()-1;
    }
};