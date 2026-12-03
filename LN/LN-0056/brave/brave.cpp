#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAX = 5e5 + 10;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    ll c,t;
    cin >> c >> t;
    while (t--){
        ll n,q;
        cin >> n >> q;
        ll oa[n],ox[n],a[n],x[n];
        for (ll i=0;i<n;i++) cin >> oa[i];
        for (ll i=0;i<n;i++) cin >> ox[i];
        while (q--){
            ll b,y,r,tmp,f=1;
            for (ll i=0;i<n;i++) a[i] = oa[i];
            for (ll i=0;i<n;i++) x[i] = ox[i];
            cin >> b >> y >> r;
            if (y > x[n-1]){
                cout << b << ' ';
                continue;
            }
            for (ll i=0;i<=n;i++){
                if (x[i] > y){
                    tmp = i;
                    break;
                }
            }

            r -= x[tmp] - y; y = x[tmp];
            while (r >= 0){
                if (a[tmp] <= b){
                    b += a[tmp];
                    a[tmp] = 0;
                }
                else f *= -1;

                tmp += f;
                r -= abs(y-x[tmp]);
                y = x[tmp];
                if (tmp < 0 || tmp >= n) break;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
