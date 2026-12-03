#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
long long a[600010], x[600010];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out","w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, T, n, q;
    cin >> c >> T;
    while (T--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        x[0] = x[n+1] = a[0] = a[n+1] = 0;
        long long b, y, t;
        while (q--){
            cin >> b >> y >> t;
            int z = lower_bound(x+1, x+n+1, y)-x;
            int l = z-1, r = z, f = 1;
            t -= x[z]-y;
            if (t < 0 || (l < 1 && r > n)){
                cout << b << ' ';
                continue;
            }
            while (1){
				// cout << l << ' ' << r << endl;
                if (f == 1){
                    if (b >= a[r]) b += a[r];
                    else{
                        if (b < a[l]) break;
                        f = -1;
                        t -= x[r]-x[l];
						if (t < 0) break;
                        continue;
                    }
                }
                else{
                    if (b >= a[l]) b += a[l];
                    else{
                        if (b < a[r]) break;
                        f = 1;
                        t -= x[r]-x[l];
						if (t < 0) break;
                        continue;
                    }
                }
                if (f == 1){
                    r++;
                    if (r > n) break;
                    t -= x[r]-x[r-1];
                    if (t < 0) break;
                }
                else{
                    l--;
                    if (l < 1) break;
                    t -= x[l+1]-x[l];
                    if (t < 0) break;
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}
