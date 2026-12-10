class Solution {
public:
    int maxArea(vector<int>& height) {
     int lb=0;
    int rb=height.size()-1;
    int water=0;
    while(lb<rb){
        int width=rb-lb;
        int ht=min(height[lb],height[rb]);
        int area=width*ht;
        water = max(area,water);
        if(height[lb]<height[rb]){
            lb++;
        }
        else{
            rb--;
        }
    }
    return water;
    }
};