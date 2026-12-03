#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()

const int inf = 3e18, N = 1e6+5, mod = 1e9+7;
int cid, n, p;
vector<int>a;
struct mint {
	int x;
	mint(int v = 0) {
		x = v % mod;
		if (x < 0)	x += mod;
	}
	mint operator * (const mint &o) {
		return x*o.x;
	}
	mint operator + (const mint &o) {
		return x + o.x;
	}
};

mint qpow(mint a, int b) {
	mint res = 1;
	while (b) {
		if (b & 1)	res = res * a;
		a = a*a;
		b >>= 1;
	}
	return res;
}

namespace sub1 {
	map<vector<int>, bool>vis;
	mint ans;
	void solve() {
		ans = 0;
		queue<vector<int>>q;
		q.push(a);
		while (!q.empty()) {
			vector<int>t = q.front();
			q.pop();
			if (vis[t])	continue;
			vis[t] = 1;
			int sum = 0;
			for (int i = 1; i <= n; i++)
				sum += t[i];
			ans = ans + qpow(p, sum);
			for (int x = 1; x <= n; x++)
				for (int l = 1; l <= x; l++)
					for (int r = x; r <= n; r++) {
						vector<int>nxt;
						nxt = t;
						for (int i = l; i <= r; i++)
							nxt[i] = x;
						if (!vis[nxt])	q.push(nxt);
					}
		}
		cout << ans.x << "\n";
	}
}

void work() {
	cin >> n >> p;
	a.resize(n + 1);
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sub1::solve();
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
	cin >> cid >> T;
	while (T--)	work();
	return 0;
}
/*


*/