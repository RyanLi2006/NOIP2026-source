#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2005, maxm = 2e5 + 5;
int c, t, n, q, x[maxn], a[maxn], b, y, len;
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        a[0] = a[n + 1] = 4e18;
        for(int i = 1; i <= n; i++)cin >> a[i];
        for(int i = 1; i <= n; i++)cin >> x[i];
        while(q--){
            cin >> b >> y >> len;
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            int l, r;
            if(y < x[1]){
                r = 1; l = 0; int fin = len + y;
                for(int i = 1; i <= n; i++){
                    if(a[i] > b) break;
                    if(x[i] > fin) break;
                    b += a[i];
                }
                cout << b << " ";
                continue;
            }
            r = lower_bound(x + 1, x + n + 1, y) - x; l = r - 1;
            bool f = 1; int now = y;
            while(1){//
                if(l <= 0 && r > n) break;
                if(len <= 0) break;
                if(a[l] > b && a[r] > b) break;
                if(f){
                    if(r > n) break;
                    if(x[r] - now > len) break;
                    if(a[r] > b){
                        len -= (x[r] - now);
                        now = x[r];
                        f = 0; continue;
                    }
                    len -= (x[r] - now);
                    now = x[r];
                    b += a[r];
                    r++;
                }
                else {
                    if(l < 1) break;
                    if(now - x[l] > len) break;
                    if(a[l] > b){
                        len -= (now - x[l]);
                        now = x[l];
                        f = 1; continue;
                    }
                    len -= (now - x[l]);
                    now = x[l];
                    b += a[l];
                    l--;
                }
            }
            cout << b << " ";
        }
        cout <<'\n';
    }
    return 0;
}
