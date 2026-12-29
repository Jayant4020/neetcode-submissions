class Solution {
public:
    double fn(vector<int>& nums1, vector<int>& nums2){
        int n=nums1.size();
        int m=nums2.size();
        int total = n+m;
        int i=0;
        int j=n;
        int k=0;
        int left = (total+1)/2;
        while(i<=j){
            int mid1 = i + (j-i)/2;
            int mid2 = left-mid1;

            int l1=INT_MIN;
            int l2=INT_MIN;
            int r1=INT_MAX;
            int r2=INT_MAX;

            if(mid1-1>=0) l1=nums1[mid1-1];
            if(mid1<n) r1=nums1[mid1];
            if(mid2-1>=0) l2=nums2[mid2-1];
            if(mid2<m) r2=nums2[mid2];

            if(l1>r2){
                j=mid1-1;
            }
            else if(l2>r1){
                i=mid1+1;
            }
            else{
                if(total%2==0){

                    return ((double)(max(l1,l2)+(double)min(r1,r2))/2);
                }
                return max(l1,l2);
            }

        }
        return 0;
    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();

        if(n<m) return fn(nums1,nums2);
        return fn(nums2,nums1);
        
    }
};
