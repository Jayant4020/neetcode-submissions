class Solution {
public:
    long long check(int rate, vector<int> &piles){
        long long ct=0;
        for(int i=0;i<piles.size();i++){

            if(piles[i]%rate==0){
                ct+=(piles[i]/rate);
            }
            else ct+=((piles[i]/rate)+1);
        }
        
        return ct;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int i=1;
        int j=0;
        for(int &k:piles){
            j=max(j,k);
        }

        int ans=j;
        while(i<=j){
            int mid = i + (j-i)/2;

            if(check(mid,piles)<=h){
                j=mid-1;
                ans=min(ans,mid);
            }
            else{
                i=mid+1;
            }
            
        }
        return ans;
    }
};
