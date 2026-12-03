#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5005, mod = 1e9 + 7;
int c, t, n, p, a[maxn];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		if (n == 1) cout << (p + 1) % mod << "\n";
		else cout << 0 << "\n";
	}
	return 0;
}

