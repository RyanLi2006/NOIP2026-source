#include <bits/stdc++.h>
#define int long long

using namespace std;

int read() {
	int x = 0, f = 1; char c = getchar();
	while (!isdigit(c)) {
		if (c == '-')
			f = -1; c = getchar();
	} while (isdigit(c)) 
		x = x * 10 + c - '0', c = getchar();
	return x * f;
}

int n, p, a[5001];

void solve() {
	n = read(), p = read();
	for (int i = 1; i <= n; i++)
		a[i] = read(); int ans = 1;
	for (int i = 1; i <= n; i++)
		ans = ans * a[i] % p;
	cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = read(), t = read();
	while (t--)
		solve();
	return 0;
}
