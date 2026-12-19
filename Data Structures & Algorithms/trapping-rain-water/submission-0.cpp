class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        if(n<=2) return 0;
        
        int ans=0;
        vector<int> left;
        vector<int> right;

        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,height[i]);
            left.push_back(maxi);
        }
        maxi=0;
        for(int i=n-1;i>=0;i--){
            maxi=max(maxi,height[i]);
            right.push_back(maxi);
        }
        reverse(right.begin(),right.end());
        for(int i=1;i<n-1;i++){
            int mini=min(right[i],left[i]);
            ans+=mini-height[i];
        }
        return ans;
    }
};
