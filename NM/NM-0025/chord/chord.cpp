#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int c , t;
ll a , b;

int main(){
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);

    cin >> c >> t;
    while(t--){
        cin >> a >> b;

        //cout << __gcd(a , b) << " ";

        ll mav = max(a , b);
        ll miv = min(a , b);
        ll ans = LONG_LONG_MAX;

        if(mav % miv == 0) ans = min(mav , ans);
        else if(mav - miv == 1) ans =  min(ans ,mav * miv);
        else if(mav - miv == 2){
            if(mav % 2 == 1){
                mav++;
                miv++;
            }
            ans = min(ans ,mav / 2 * miv);
        }else if((a % 9 == 0 && b % 10 == 0 && (a / 9) %10 == 0) || (b % 9 == 0 && a % 10 == 0 && (b / 9) %10 == 0)){
            ll x = __gcd(a , b);
            miv /= x;
            ans = min(ans , miv * mav);
        }
        else{
            long long x = mav - miv;
            ll ad = x - (mav % x);
            if(x % 2 == 0 && ad > (x / 2)) ad -= (x / 2);
            ans = min(mav + ad , ans);
        }
        cout << ans << endl;
    }
    return 0;
}
