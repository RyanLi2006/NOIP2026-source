#include <bits/stdc++.h>
#define ll long long
#define pii pair <int, int>
#define pll pair <ll, ll>
#define fi first
#define se second
#define y1 noip250
#define stp(x) fixed << setprecision(x)

using namespace std;

const int N = 5e5 + 50, inf = 1 << 29, p = 998244353;

int n, q;
ll a[N], b[N];

void init() {

}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];
    while (q--) {
        ll now, pos, T;
        cin >> now >> pos >> T;
        int L = 0, R = n + 1;
        while (L + 1 < R) {
            int mid = (L + R) / 2;
            if (b[mid] <= pos) L = mid;
            else R = mid;
        }
        if (T < b[R] - pos) {
            cout << now << " ";
            continue;
        }
        T -= b[R] - pos;
        int lpos = L, rpos = R;
        pos = R;
        while (true) {
            bool ok = 0;
            while (T >= 0 && pos <= n && a[pos] <= now) {
                now += a[pos];
                ++pos;
                rpos = pos;
                T -= b[pos] - b[pos - 1];
                ok = 1;
            }
            if (pos > n) break;
            if (T - (b[rpos] - b[lpos]) < 0) break;
            T -= b[rpos] - b[lpos];
            pos = lpos;
            while (T >= 0 && pos >= 1 && a[pos] <= now) {
                now += a[pos];
                --pos;
                lpos = pos;
                T -= b[pos + 1] - b[pos];
                ok = 1;
            }
            if (pos < 1) break;
            if (T - (b[rpos] - b[lpos]) < 0) break;
            T -= b[rpos] - b[lpos];
            pos = rpos;
            if (!ok) break;
        }
        cout << now << " ";
    }
    cout << endl;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	int c, t = 1;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
