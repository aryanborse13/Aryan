#define ll long long
class Solution {
public:
    ll sqrt(int x)
    {
        //largest number for which y*y<=x
        if(x==0) return 0;
        ll l=1,r=x;
        ll ans=0;
        while(l<=r)
        {
            ll mid=l+(r-l)/2;
            if(mid*mid<=x)
            {
                ans=mid;
                l=mid+1;
            }
            else r=mid-1;
        }
        return ans;
    }
    int bulbSwitch(int n) {
        //1,2,3,4,...(on=n-0)
        //2,4,6,8,....(on=n-n/2)
        //3,6,9,12,....(on=n-n/3)
        //4,8,12,16,....(on=n-n/4)

        //bulbs visited odd number of times are on
        //for bulb-4, it is toggeled by 1,2,4(its factors)
        //for bulb-12,it is toggeled by 1,2,3,4,6,12
        //for a bulb to be on we need odd number of factors
        //only perfect squares have odd number of factors
        //given a range [l,r] count of perfect squares=sqrt(r)-sqrt(l-1)
        return sqrt(n);
    }
};