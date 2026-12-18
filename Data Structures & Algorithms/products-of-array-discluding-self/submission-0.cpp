class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> left,right;

        int num=1;
        for(int i=0;i<n;i++){
            left.push_back(num);
            num=num*nums[i];
        }
        num=1;
        for(int i=n-1;i>=0;i--){
            right.push_back(num);
            num=num*nums[i];
        }
        reverse(right.begin(),right.end());
        vector<int> ans;

        for(int i=0;i<n;i++){
            int nn=left[i]*right[i];
            ans.push_back(nn);
        }
        return ans;
    }
};
