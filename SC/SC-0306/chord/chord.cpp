#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(p) p << 1
#define rs(p) p << 1 | 1
#define lowbit(p) p&(-p)

const int N = 1e5 + 5;
const int P = 1e9 + 7;
const int INF = 1e18;

int a, b;
int pri[N], tot;
bool np[N];

inline void sieve () {
	for (int i = 2; i < N; i++) {
		if (!np[i]) pri[++tot] = i;
		for (int j = 1; j <= tot; j++) {
			if (i * pri[j] >= N) break;
			np[i * pri[j]] = 1;
			if (i % pri[j] == 0) break;
		}
	}
}

inline int lcm (int x, int y) {
	return x * y / __gcd(x, y);
}

vector <int> v;

void solve () {
	cin >> a >> b;
	if (a < b) swap(a, b);
	
	if (a == b || a % b == 0) 
		return void(cout << a << "\n");
	if (a - b == 1)
		return void(cout << a * b << "\n");
	
	int del = a - b, ans = lcm(a, b); v.clear();
	for (int i = 2; i * i <= del; i++) if (del % i == 0)
		v.push_back(i), v.push_back(del / i);
	v.push_back(del);
	
	for (auto d : v) {
		int x = (a / d + 1) * d;
		int y = (b / d + 1) * d;
		ans = min(ans, lcm(x, y));
	}
	cout << ans << "\n";
}

signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T = 1; cin >> c >> T;
	sieve();
	while(T--) solve();
	return 0;
}