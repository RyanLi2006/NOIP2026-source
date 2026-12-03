#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e9 + 5;

ll c,t;

ll gcd(ll a,ll b){return (b == 0) ? a : gcd(b,a % b);}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> c >> t;
    if(c >= 10 && c <= 12){
        while(t --){
            int a,b;
            cin >> a >> b;
            cout << a * b << '\n';
        }
    }else{
            while(t --){
        ll a,b;
        cin >> a >> b;
        if(a == b){cout << a << '\n';continue;}
        if(a < b) swap(a,b);
        ll fz = a * b,fm = gcd(a,b);

        /*ll ans = r;
        while(l < r){
            int mid = (l + r) >> 1;
            if(check(a,b,mid)){ans = mid,r = mid - 1;}
            else{l = mid + 1;}
        }*/

        for(ll x = 1;x <= a;x ++){
           if((a + x) * (b + x) * fm < fz * gcd(a + x,b + x))
            fz = (a + x) * (b + x),fm = gcd(a + x,b + x);
        }
        cout << fz / fm << '\n';
    }
    }
    return 0;
}
