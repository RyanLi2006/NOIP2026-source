#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

typedef long long LL;
int a[500005], x[500005];
bool vis[500005];
LL pre[500005];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        for (int i = 1; i <= n; i++){
            pre[i] = pre[i-1] + a[i];
        }
        a[n + 1] = x[n + 1] = 0;
        while (q--){
            memset(vis, 0, sizeof vis);
            LL b, y, r;
            cin >> b >> y >> r;
            int pos = upper_bound (x + 1, x + 1 + n, y) - x, last = x[pos], dir = 1;
            r -= abs(x[pos] - y);
            if (b < a[pos] && b < a[pos - 1]){
                cout << b << ' ';
                continue;
            }
            while (pos >= 1 && pos <= n && r >= 0){
                if (b >= a[pos]){
                    if (!vis[pos]){
                        b += a[pos];
                        vis[pos] = 1;
                    }
                } else {
                    dir = -dir;
                }
                pos += dir;
                r -= abs(x[pos] - last);
                last = x[pos];
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
