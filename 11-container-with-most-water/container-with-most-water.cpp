class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;int r = height.size()-1;
        long ans = 0;
        while(l<r){
            long area = min(height[l] , height[r]) * (r-l);
            ans = max(ans,area);
            if(height[l]<height[r]){
                l++;
            }else{
                r--;
            }
        }
        return ans;
    }
};