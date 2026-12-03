#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn = 5e5 + 7, inf = 0x3f3f3f3f3f3f3f3f;
ll a[maxn], x[maxn], oa[maxn];
bool vis[maxn];
void solvebf() {
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], oa[i] = a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	bool ok = 0;
	while(q--) {
		for(int i = 1; i <= n; i++) vis[i] = 0, a[i] = oa[i];
		
		ll b, y, r; cin >> b >> y >> r;
		if(y > x[n]) {
			if(ok) cout << " ";
			ok = 1; cout << b;
			continue;
		}
		int i = lower_bound(x + 1, x + 1 + n, y) - x, d = 1;
		int L = i, R = i;
		while(r) {
			ll nx = x[i];
			if(abs(nx - y) <= r && b >= a[i]) {
				b += a[i], a[i] = 0;
			}
			else {
				if(abs(nx - y) > r) break;
				if(b < a[i]) {
					if(vis[i]) break;
					d = -d;
				}
			}
			vis[i] = 1;
			r -= abs(nx - y), y = nx, i += d;
			if(L <= i && i <= R) i = (d == 1 ? R : L);
			L = min(L, i), R = max(R, i);
			if(i > n || i < 1) break;
		}
		if(ok) cout << " ";
		ok = 1; cout << b;
	}
	cout << "\n";
	return;
}

struct STT {
	int lg[maxn];
	ll st[maxn][25];
	void init(int n, ll a[]) {
		lg[0] = -1;
		for(int i = 1; i <= n; i++) lg[i] = lg[i / 2] + 1, st[i][0] = a[i];
		
		for(int j = 1; j <= lg[n]; j++) {
			for(int i = 1; i + (1 << j) - 1 <= n; i++) {
				st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	ll query(int l, int r) {
		int j = lg[r - l + 1];
		return max(st[l][j], st[r - (1 << j) + 1][j]);
	}
} stt; 

ll sum[maxn], val[maxn]; 
void solveC() {
	int n, q; cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i], val[i] = a[i] - sum[i - 1];
	val[n + 1] = inf;
	stt.init(n + 1, val);
	
	bool ok = 0;
	while(q--) {
		ll b, y, r; cin >> b >> y >> r;
		if(a[1] > b) {
			if(ok) cout << " ";
			ok = 1; cout << b;
			continue;
		}
		
		int L = 1, R = n + 1;
		while(L < R) {
			int mid = (L + R) >> 1;
			if(stt.query(L, mid) <= b) L = mid + 1;
			else R = mid;
		}
		
		int i = L - 1, j = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
		b += sum[min(i, j)];
		if(ok) cout << " ";
		ok = 1; cout << b;
	}
	cout << "\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while(t--) {
		if(c >= 15 && c <= 17) solveC();
		else solvebf();
	}
	return 0;
}
