#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N = 500010;
int n, q;
ll a[N], x[N];

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	for (; q--; ) {
		ll b, y, R; scanf("%lld%lld%lld", &b, &y, &R);
		int pos = lower_bound(x + 1, x + n + 1, y) - x;
		int l = pos - 1, r = pos; ll cnt = 0;
		while(l >= 1 && r <= n) {
			bool okl = false, okr = false, ok = false;
			while(r <= n && cnt + x[r] - y <= R) {
				cnt += x[r] - y, y = x[r];
				if(a[r] <= b) b += a[r], ++r, ok = true;
				else { okr = true; break; }
			}
			if(!okr) break;
			while(l >= 1 && cnt + y - x[l] <= R) {
				cnt += y - x[l], y = x[l];
				if(a[l] <= b) b += a[l], --l, ok = true;
				else { okl = true; break; }
			}
			if(!okl) break;
			
			if(!ok) break;
		}
		printf("%lld ", b);
	}
	puts("");
}

int c, test = 1;
int main () {
	freopen("asdf.txt", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &test);
	for (; test--; ) solve();
	return 0;
}