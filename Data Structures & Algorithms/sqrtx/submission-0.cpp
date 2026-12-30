#define ll long long
class Solution {
public:
    int mySqrt(int x) {
        ll i=1;
        ll j=x;

        ll ans=x;
        while(i<=j){
            ll mid = i + (j-i)/2;

            if(mid*mid<=x){
                i=mid+1;
                ans=mid;
            }
            else{
                j=mid-1;
            }
        }

        return (int) ans;
    }
};