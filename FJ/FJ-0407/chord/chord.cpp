#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mxn = 2e5 + 5;
const ll inf = 1LL << 60;

inline ll read() {
	ll w = 0, f = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0'){
		w = (w << 3) + (w << 1);
		w += c - 48;
		c = getchar();
	}
	return w * f;
}

ll fac[mxn];
int cnt;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read();
	int t = read();
	while (t--) {
		ll a = read();
		ll b = read();
		cnt = 0;
		if (a < b) swap(a, b);
		ll del = a - b;
		for (int i = 1; i * i <= del; i++) {
			if (del % i == 0) {
				fac[++cnt] = i;
				if (i * i < del) fac[++cnt] = del / i;
			}
		}
		ll ans = a * b / __gcd(a, b);
		if (cnt > 1) {
			for (int i = 1; i <= cnt; i++) {
				ll cf = a % fac[i];
				ll a2 = a + fac[i] - cf;
				ll b2 = b + fac[i] - cf;
				ans = min(ans, a2 * b2 / __gcd(a2, b2));
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
