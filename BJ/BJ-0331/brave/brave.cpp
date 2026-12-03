#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
typedef long long ll;
int c, T;
int n, q;
ll a[N], x[N];
ll b, y, r;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)  cin >> a[i];
        for (int i = 1; i <= n; i++)  cin >> x[i];
        x[n + 1] = 1e18;
        x[0] = -1e18;
        while (q--) {
            cin >> b >> y >> r;
            vector<bool> vis(n + 1, false);
            vector<int> cnt(n + 1, 0);
            int d = 1;
            int yy = upper_bound(x + 1, x + n + 1, y) - x - 1;
            if (yy >= n || x[yy + 1] - y > r) {
                cout << b << ' ';
                continue;
            }
            if (a[yy + 1] <= b) {
                vis[yy + 1] = true;
                r -= (x[yy + 1] - y);
                yy += 1;
                b += a[yy];
            } else if (a[yy + 1] > b) {
                cnt[yy + 1]++;
                r -= (x[yy + 1] - y);
                yy += 1;
                d = -1;
            }
            while (r > 0) {
                if (a[yy - 1] > b && a[yy + 1] > b)  break;
                if (abs(x[yy + d] - x[yy]) > r)  break;
                if (vis[yy + d]) {
                    r -= abs(x[yy + d] - x[yy]);
                    yy += d;
                    continue;
                }
                if (a[yy + d] <= b) {
                    vis[yy + d] = true;
                    b += a[yy + d];
                    r -= abs(x[yy + d] - x[yy]);
                    yy += d;
                } else {
                    cnt[yy + d]++;
                    if (cnt[yy + d] >= 2)  break;
                    r -= abs(x[yy + d] - x[yy]);
                    yy += d;
                    d = -d;
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}