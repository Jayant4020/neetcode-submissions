class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int tar) {
        int n=matrix.size();
        int m=matrix[0].size();

        int i=0;
        int j=n*m-1;

        while(i<=j){
            int mid=(i+j)/2;
            int cj=mid%m;
            int ci=(mid-cj)/m;

            if(matrix[ci][cj]<tar){
                i=mid+1;
            }
            else if(matrix[ci][cj]>tar){
                j=mid-1;
            }
            else return 1;
            

        }
        return 0;
    }
};
