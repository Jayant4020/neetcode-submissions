class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        
        vector<vector<int>> ans;
        for(int k=0;k<nums.size();k++){
            if(k!=0 && nums[k]==nums[k-1]) continue;

            int tar=-nums[k];
            int i=k+1;
            int j=nums.size()-1;
            while(i<j){
                if(nums[i]+nums[j]<tar){
                    i++;
                }
                else if(nums[i]+nums[j]>tar){
                    j--;
                }
                else if(nums[i]+nums[j]==tar){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    i++;
                    j--;
                    while(i<j  && nums[i]==nums[i-1]){
                        
                         i++;
                    }
                }
            }
        }
        return ans;
    }
};
