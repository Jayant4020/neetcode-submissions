class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
 
        while(i<j){
           int mid = i + (j-i)/2;

            if(nums[mid]>nums[j]){
                i=mid+1;
            }
            else {
                j=mid;
            }

        }

        int i1=0;
        int j1=j-1;
        int i2=j;
        int j2=nums.size()-1;

        while(i1<j1){
            int mid = i1 + (j1-i1)/2;

            if(nums[mid]<target){
                i1=mid+1;
            }
            else {
                j1=mid;
                
            }
            if(nums[j1]==target) return j1;
        }
        if(j1>=0 && nums[j1]==target) return j1;

         while(i2<j2){
            int mid = i2 + (j2-i2)/2;

            if(nums[mid]<target){
                i2=mid+1;
            }
            else {
                j2=mid;
                
            }
            if(nums[j2]==target) return j2;
        }
        
        if(nums[j2]==target) return j2;
        return -1;
    }
};
