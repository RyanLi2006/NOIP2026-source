#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 600000;
int c, t;
ll n, q;
ll b, y, r;
ll ans;

struct mw {
	ll x;
	ll a;
} s[N + 3];
int u = 1;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> s[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> s[i].x;
		}
		for (int k = 1; k <= q; k++) {
			cin >> b >> y >> r;
			for (int i = 1; i <= r + 1; i++) {
				if (s[y].a == 0)
					y += u;
				else {
					if (b >= s[y].a) {
						b += s[y].a;
						s[y].a = 0;
						y += u;
					} else {
						u *= -1;
					}
				}
				//cout << b << " " << s[y].a << endl;
			}
			cout << b << " ";

		}
		cout << endl;
	}
	return 0;
}
//big#Surprise@26