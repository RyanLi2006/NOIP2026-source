#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int a[N], x[N], arrive[N], sum[N];
bool vis[N];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--){
        memset(arrive, 0, sizeof(arrive));
        memset(sum, 0, sizeof(sum));
        int n, q; cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
            arrive[i] = max(arrive[i - 1], max(a[i] - sum[i - 1], 0ll));
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) cin >> x[i];
        x[0] = -1e18, x[n + 1] = 1e18;
        while (q--){
            if (15 <= c && c <= 17){
                int b, y, r;
                cin >> b >> y >> r;
                if (x[1] - y > r || b < arrive[1]){
                    cout << b << ' ';
                    continue;
                }
                int pos1 = upper_bound(arrive + 1, arrive + n + 1, b) - arrive - 1;
                int pos2 = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
                cout << sum[min(pos1, pos2)] + b << ' ';
            }
            else{
                memset(vis, 0, sizeof(vis));
                int b, y, r, d = 1;
                cin >> b >> y >> r;
                if (y > x[n]){
                    cout << b << ' ';
                    continue;
                }
                int pos = lower_bound(x + 1, x + n + 1, y) - x;
                if (x[pos] - y > r){
                    cout << b << ' ';
                    continue;
                }
                r -= x[pos] - y;
                if (b >= a[pos]){
                    vis[pos] = 1;
                    b += a[pos];
                }
                else d = -d;
                while (1){
                    int pos1 = pos + d;
                    if (abs(x[pos] - x[pos1]) > r){
                        cout << b << ' ';
                        break;
                    }
                    r -= abs(x[pos] - x[pos1]);
                    pos = pos1;
                    if (vis[pos]) continue;
                    if (b >= a[pos]){
                        vis[pos] = 1;
                        b += a[pos];
                    }
                    else d = -d;
                }
            }
        }
        cout << '\n';
    }
    return 0;
}
