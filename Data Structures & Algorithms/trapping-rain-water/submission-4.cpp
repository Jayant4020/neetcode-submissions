class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        if(n<=2) return 0;
        int i=0;
        int j=n-1;
        int ans=0;
        int lmax=height[i];
        int rmax=height[j];

        while(i<j){
            if(height[i]<height[j]){
                lmax=max(lmax,height[i]);
                ans+=lmax-height[i];
                i++;
            }
            else{
                rmax=max(rmax,height[j]);
                ans+=rmax-height[j];
                j--;
            }
        }
        return ans;
    }
};
