#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll x[500001];
ll a[500001];
int main() {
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
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        while (q--) {
            ll b, y, rt;
            cin >> b >> y >> rt;
            int l1 = 1, r1 = n, mid, ans = n + 1;
            while (l1 <= r1) {
                mid = (l1 + r1) >> 1;
                if (x[mid] >= y) {
                    ans = mid;
                    r1 = mid - 1;
                } else {
                    l1 = mid + 1;
                }
            }
            int l = ans - 1, r = ans;
            bool direction = true;
            ll time = 0;
            while (time <= rt) {
                int post;
                if (direction) {
                    post = r;
                    r++;
                    if (post > n) break;
                } else {
                    post = l;
                    l--;
                    if (post < 1) break;
                }
                time += abs(x[post] - y);
                if (time > rt) break;
                y = x[post];
                if (a[post] > b) {
                    if (direction) {
                        r--;
                        if (l >= 1 && a[l] > b) break;
                    } else {
                        l++;
                        if (r <= n && a[r] > b) break;
                    }
                    direction = ! direction;
                } else {
                    b += a[post];
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
	}
	return 0;
}
