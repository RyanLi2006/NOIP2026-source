#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e6 + 5;
LL c, T;
bool vis[N];
int prime[N], cnt;
void solve() {
	for (int i = 2; i < N; i++) {
		if (!vis[i]) prime[++cnt] = i;
		for (int j = 1; j <= cnt && i * prime[j] < N; j++) {
			vis[i * prime[j]] = true;
			if (i % prime[j] == 0) break;
		}
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	solve();
	cin >> c >> T;
	while (T--) {
		LL a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		LL x = a - b;
		LL ans = a * b / __gcd(a, b);
		for (int i = 1; i <= sqrt(x); i++) {
			if (x % i != 0) continue;
			LL aa = a, bb = b;
			if (!(a % i == 0 && b % i == 0)) aa = (a / i + 1) * i, bb = (b / i + 1) * i;
			ans = min(ans, aa / i * bb);
			if (!(a % (x / i) == 0 && b % (x / i) == 0)) aa = (a / (x / i) + 1) * (x / i), bb = (b / (x / i) + 1) * (x / i);
			ans = min(ans, aa / (x / i) * bb);
		}
		cout << ans << endl;
	}
	return 0;
}
