class Solution {
public:
    int findMin(vector<int> &nums) {
        int i=0;
        int j=nums.size()-1;

        while(i<=j){
            int mid= i + (j-i)/2;

            if(nums[mid]>nums[j]){
                i=mid+1;
            }
            else{
                j=mid;
            }
            if(i==j) return nums[j];
            
            // cout<<i<<" "<<j<<endl;
        }

        return nums[i];
    }
};
