#include <iostream>
#include <vector>
#include <set>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5, mod = 1e9 + 7;
int c, t, n, p;
ll ans;
vector<int> a(N), b(N), d(N);
set<vector<int> > st;
ll fpow(ll base, ll pow) {
	if (pow == 0) return 1;
	ll res = 1;
	if (pow & 1) res = (res * base) % mod;
	return res * fpow((base * base) % mod, pow >> 1) % mod;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		ans = 0;
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		st.insert(a);
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) b[l] = a[l], a[l] = i;
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					d[r] = a[r], a[r] = i;
					st.insert(a);
				}
				a[l] = b[l];
				for (int r = i; r <= n; r++) a[r] = d[r];
			}
		}
		for (auto x : st) {
			ll sum = 0;
			bool f = 0;
			for (int i = 1; i <= n; i++) {
				if (x[i] == 0 && c == 3) f = 1;
				sum += x[i];
			}
			if (f) continue;
			ans = (fpow(p, sum) + ans) % mod;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
