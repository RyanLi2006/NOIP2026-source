#include <bits/stdc++.h>
using namespace std;
#define int long long 
typedef long long LL;
typedef pair<int, int> PII;

int read() {
	int x = 0, f = 1; char c = getchar();
	while (!isdigit(c)) { if (c == '-') f = -1; c = getchar(); }
	while (isdigit(c)) { x = x * 10 + c - '0'; c = getchar(); }
	return x * f;
}

vector<int> divs;

void solve() {
	int a = read(), b = read(); divs.clear();
	if (a < b) swap(a, b); 
	int D = a - b; 
	if (!D) return printf("%lld\n", a), void();
	for (int i = 1; i <= D / i; i ++)
		if (D % i == 0) {
			divs.push_back(i);
			if (D / i != i) divs.push_back(D / i);
		}
	int ans = 2e18;
	for (auto d : divs) {
		ans = min(ans, ((a + d - 1) / d - (a - b) / d) * ((a + d - 1) / d) * d);
//		cout << d << ' ' << ((a + d - 1) / d - (a - b) / d) * ((a + d - 1) / d) * d << endl;
	}
	printf("%lld\n", ans);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), T = read();
	while (T --) solve();
	return 0;
}

