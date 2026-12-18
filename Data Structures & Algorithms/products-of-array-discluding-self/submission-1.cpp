class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        int num=1;
        for(int i=0;i<n;i++){
            ans.push_back(num);
            num=num*nums[i];
        }
        num=1;
        for(int i=n-1;i>=0;i--){
            ans[i]=ans[i]*num;
            num=num*nums[i];
        }
        

        
        return ans;
    }
};
