class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i=0;
        int n=nums.size();
        int j=n-1;

        while(i<j){
            int mid=(i+j)/2;

            if(nums[mid]<target){
                i=mid+1;
            }
            else {
                j=mid;
            }
            
        }
        if(nums[j]==target) return j;
        
        return -1;
    }
};
