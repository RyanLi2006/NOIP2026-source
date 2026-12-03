#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define qep(i, a, b) for(int i = (a); i >= (b); i --)
#define fi first
#define se second
#define pb push_back
#define all(v) v.begin(),v.end()
#define ull unsigned long long
#define ll long long
#define int long long
using namespace std;

const int N = 200010;
int cs, tt, n, q, a[N], b[N], s[N], f[N], B;
vector <int> g[N];

void solution() {
	cin >> n >> q; B = sqrt(n);
	rep(i, 1, n) {
		g[i].clear(); f[i] = 0;
		cin >> a[i] >> b[i];
		b[i] = min(a[i], b[i]);
		s[i] = s[i - 1] + b[i];
	}
	rep(len, 1, B) {
		rep(i, len, n) {
			f[len] = max(f[len], s[i] - s[i - len]); 
		}
	}
	rep(i, 2, n) {
		int u, v; cin >> u >> v;
		g[u].pb(v); g[v].pb(u);
	}
	while(q --) {
		int w, r; cin >> w >> r; w ++; 
		if(w >= n) cout << "0 ";
		else if(w <= B) cout << s[n] - f[w] << ' ';
		else {
			int res = 0;
			rep(i, w, min(w + B, n)) res = max(res, s[i] - s[i - w]);
			cout << s[n] - res << ' '; 
		}
	}
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> cs >> tt;
	while(tt --) solution();
	return 0;
}


