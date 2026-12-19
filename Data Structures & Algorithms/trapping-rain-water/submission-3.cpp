class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        if(n<=2) return 0;
        
        int ans=0;
        vector<int> right;
        int maxi=0;
        for(int i=n-1;i>=0;i--){
            maxi=max(maxi,height[i]);
            right.push_back(maxi);
        }
        // reverse(right.begin(),right.end());
        
        maxi=height[0];
        for(int i=1;i<n-1;i++){
            maxi=max(maxi,height[i]);
            int mini=min(right[n-1-i],maxi);
            ans+=mini-height[i];
        }
        return ans;
    }
};
