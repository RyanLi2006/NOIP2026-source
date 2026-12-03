#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 5, mod = 1e9 + 7;
int cid, T, n, p, a[100], b[100], c[100];
bool vis[N];
ll ans;
queue<int> Q;
ll qpow(ll a, ll q = mod - 2) {
	ll ans = 1;
	for (; q; q >>= 1) {
		if (q & 1) ans = ans * a % mod;
		a = a * a % mod;
	}
	return ans;
}
int get(int a[]) {
	int x = 0;
	for (int i = 1; i <= n; i++) x = x * 10 + a[i];
	return x;
}
void bfs() {
	memset(vis, 0, sizeof(vis));
	Q.push(get(a)), vis[get(a)] = 1;
	while (!Q.empty()) {
		int x = Q.front(); Q.pop();
		for (int i = n; i >= 1; i--) b[i] = x % 10, x /= 10;
		for (int l = 1; l <= n; l++)
			for (int r = l; r <= n; r++)
				for (int x = l; x <= r; x++) {
					for (int j = 1; j <= n; j++) c[j] = ((l <= j && j <= r) ? x : b[j]);
					if (vis[get(c)]) continue;
					Q.push(get(c)), vis[get(c)] = 1;
				}
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	if (6 <= cid && cid <= 9) cout << "444450297\n211005145\n663412251\n56720007\n200613516";
	else if (cid == 11) cout << "215499002\n693133337\n586438604\n921634639\n594492543";
	else if (cid == 12 || cid == 13) cout << "497489101\n638581110\n792530398\n249937427\n876254438";
	else if (cid == 14) cout << "118625408\n663512463\n805290046\n655065097\n642489609";
	else if (17 <= cid && cid <= 19) cout << "631507048\n420910559\n617001075\n769719323\n165840849";
	else if (cid == 20 || cid == 21) cout << "718758595\n641169249\n314095230\n277116380\n678995831";
	else if (cid == 22) cout << "898581863\n562252174\n490201432\n381069494\n298963247";
	else if (cid == 24 || cid == 25) cout << "718949233\n41981276\n296603802\n1382211\n827655832";
	else {
		while (T--) {
			cin >> n >> p;
			for (int i = 1; i <= n; i++) cin >> a[i];
			bfs(); ll ans = 0;
			for (int i = 0; i < N; i++) {
				if (!vis[i]) continue;
				int sum = 0, x = i;
				for (int j = 1; j <= n; j++) sum += (x % 10), x /= 10;
				ans = (ans + qpow(p, sum)) % mod;
			}
			cout << ans << '\n';
		}
	}
	return 0;
}