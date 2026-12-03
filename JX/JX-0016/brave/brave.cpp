#include <bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 
#define i128 __int128
#define fi first
#define se second 
#define PII pair<int, int>
#define PLL pair<ll, ll>
#define mk make_pair
#define INF 0x3f3f3f3f
#define INFx 0x3f3f3f3f3f3f3f3f
using namespace std;

void solve() {
    int n, q;
    cin >> n >> q;

    vector<int> a(n + 5);
    for (int i = 1; i <= n; i++) cin >> a[i];

    vector<int> x(n + 5);
    for (int i = 1; i <= n; i++) cin >> x[i];

    vector<ll> sum(n + 5), pmx(n + 5);
    for (int i = 1; i <= n; i++) {
        pmx[i] = max(pmx[i - 1], a[i] - sum[i - 1]);
        sum[i] = sum[i - 1] + a[i];
    }

    for (int i = 1; i <= q; i++) {
        ll b, y, r;
        cin >> b >> y >> r;
        
        int pos = upper_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin();

        if (pos == n + 1 || x[pos] - y > r) { cout << b << " \n"[i == q]; continue; }

        if (pos == 1) {
            int L = 0, R = upper_bound(x.begin() + 1, x.begin() + n + 1, y + r) - x.begin() - 1;
            while (L < R) {
                int mid = (L + R + 1) >> 1;
                if (b >= pmx[mid]) L = mid;
                else R = mid - 1;
            }
            cout << b + sum[L] << " \n"[i == q]; continue;
        }

        r -= x[pos] - y;

        int L = pos - 1, R = pos, flag = 1;
        while (1) {
            // cout << "(L, R, flag): " << L << " " << R << " " << flag << '\n';
            if (flag) {
                if (b >= a[R]) {
                    b += a[R];
                    r -= x[R + 1] - x[R];
                    if (r < 0) break;
                    if (++R == n + 1) break; 
                }
                else { 
                    if (L == 0 || b < a[L] || r < x[R] - x[L]) break;
                    r -= x[R] - x[L], flag ^= 1;
                }
            }
            else {
                if (b >= a[L]) {
                    b += a[L];
                    r -= x[L] - x[L - 1];
                    if (r < 0) break;
                    if (--L == 0) break;
                }
                else {
                    if (R == n + 1 || b < a[R] || r < x[R] - x[L]) break;
                    r -= x[R] - x[L], flag ^= 1;
                }
            }
        }
        cout << b << " \n"[i == q];
    }
}

int main() {
    freopen("brave.in", "r", stdin); // replace!!!
    freopen("brave.out", "w", stdout); // replace!!!
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    int c, t;
    cin >> c >> t;
    while (t--) solve();

    return 0;
}