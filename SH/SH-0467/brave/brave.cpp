#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 + 5;
int C, T, n, q, a[N], X[N];
int mx[N], sum[N], vis[N];

bool check(int x, int p, int b, int R) {
	if (X[x] - X[p] > R) return 0;
	return b >= mx[x];
}

int fpos_1(int b, int y, int R) {
	int p = lower_bound(X + 1, X + n + 1, y) - X;
	
	if (X[p] - y > R) return 0;
	
	int l = p, r = n, ans = p;
	while (l <= r) {
		int mid = l + r >> 1;
		if (check(mid, p, b, R)) l = mid + 1, ans = mid;
		else r = mid - 1;
	}
	return ans;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> X[i]; 
	

	for (int i = 1; i <= n; i++) sum[i] = mx[i] = 0;
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i];
		mx[i] = max(mx[i - 1], a[i] - sum[i - 1]);
	}
	
	for (int i = 1; i <= q; i++) {
		int b, y, R;
		cin >> b >> y >> R;
		if (15 <= C && C <= 17) {
			int p = fpos_1(b, y, R);
			cout << sum[p] + b << " ";
		} else {
			int p = lower_bound(X + 1, X + n + 1, y) - X;
			if(X[p] - y > R) {
				cout << b << " ";
				continue;
			}
			R -= X[p] - y;
			int l = p, r = p, fx = 1;
			vector<int> fix;
			while (1 <= p && p <= n && R >= 0) {
				if (a[p] > b) {
					if(vis[p]) break; 
					fx ^= 1, vis[p] = 1, fix.push_back(p);
				} else {
					b += a[p];
					if (fx) ++r;
					else --l;
				}
				if (fx) R -= (X[r] - X[p]), p = r;
				else R -= (X[p] - X[l]), p = l;
			}
			
			for (auto i : fix) vis[i] = 0;
			
			cout << b << (i == q ? "" : " ");
		}
	}
	
	cout << "\n";
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--)
	solve();
	return 0;
} 
