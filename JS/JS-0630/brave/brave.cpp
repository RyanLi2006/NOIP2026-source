#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
ll n, q, a[500005], zb[500005];
void run(){
    cin >> n >> q;
    for (ll i = 1; i <= n; i++){
        cin >> a[i];
    }
    for (ll i = 1; i <= n; i++){
        cin >> zb[i];
    }
    for (ll i = 1; i <= q; i++){
        ll b, y, t;
        cin >> b >> y >> t;
        ll r = upper_bound(zb + 1, zb + 1 + n, y) - zb;
        ll l = r - 1;
        bool flg = 1;
        ll ka = 0;
        while (t >= 0 && ka < 4){
            if (flg){
                if (r == n + 1){
                    break;
                }
                t -= zb[r] - y;
                y = zb[r];
                if (t >= 0){
                    if (b >= a[r]){
                        b += a[r];
                        r++;
                        ka = 0;
                    }
                    else{
                        flg = 0;
                        ka++;
                    }
                }
            }
            else{
                if (l == 0){
                    break;
                }
                t -= y - zb[l];
                y = zb[l];
                if (t >= 0){
                    if (b >= a[l]){
                        b += a[l];
                        l--;
                        ka = 0;
                    }
                    else{
                        flg = 1;
                        ka++;
                    }
                }
            }
        }
        cout << b << ' ';
    }
    cout << endl;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll c, t;
    cin >> c >> t;
    for (ll i = 1; i <= t; i++){
        run();
    }
    return 0;
}
