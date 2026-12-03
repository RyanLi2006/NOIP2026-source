#include <bits/stdc++.h>
#define N 500005
#define inf 1000000000000000000
#define Lim 500000

using namespace std;

typedef long long ll;

ll c, T, n, q, s[N], rr[N], pos[N], val[N], ST[N][21], _lg[N];

ll lst[N], nxt[N], vis[N];

ll query(ll l, ll r) {
	ll tr = _lg[r - l + 1];
	return max(ST[l][tr], ST[r - (1 << tr) + 1][tr]);
}

void solve() {
	cin >> n >> q;
	if(n <= 2000) {
		for(ll i = 1; i <= n; i++) cin >> val[i];
		for(ll i = 1; i <= n; i++) cin >> pos[i];
		while(q--) {
			for(ll i = 1; i <= n; i++) lst[i] = i - 1, nxt[i] = i + 1, vis[i] = 0;
			nxt[0] = 1, lst[n + 1] = n;
			ll b, p, tim, dir = 1;
//			cout << id << "\n";
			cin >> b >> p >> tim;
			ll id = lower_bound(pos + 1, pos + n + 1, p) - pos;
			if(id == n + 1) { cout << b << " "; continue; }
			while(1) {
				if(abs(pos[id] - p) > tim) break;
				if(id == 0 || id == n + 1) break;
//				cout << id << " " << p << "\n";
				if(b >= val[id]) {
					lst[nxt[id]] = lst[id];
					nxt[lst[id]] = nxt[id];
					b += val[id];
				} else {
					dir = -dir;
					if(vis[id]) break;
				}
				tim -= abs(pos[id] - p), p = pos[id];
				vis[id] = 1;
				if(dir == 1) id = nxt[id];
				else id = lst[id];
			}
			cout << b << " ";
		}
		cout << "\n";
		return;
	}
	for(ll i = 1; i <= n; i++) cin >> val[i], s[i] = s[i - 1] + val[i], rr[i] = val[i] - s[i - 1], ST[i][0] = rr[i];
	for(ll j = 1; j <= 20; j++) 
		for(ll i = 1; i + (1 << j) - 1 <= n; i++) 
			ST[i][j] = max(ST[i][j - 1], ST[i + (1 << (j - 1))][j - 1]);
	for(ll i = 1; i <= n; i++) cin >> pos[i];
	pos[n + 1] = inf, pos[0] = -inf;
	if(c >= 15 && c <= 17) {
		while(q--) {
			ll b, p, tim;
			cin >> b >> p >> tim;
			ll l = 1, r = n, ans = n + 1;
			while(l <= r) {
				ll mid = (l + r) >> 1;
				if(query(1, mid) > b) ans = mid, r = mid - 1;
				else l = mid + 1;
			}
			ll idf = upper_bound(pos + 1, pos + n + 1, p + tim) - pos - 1;
			cout << b + s[min(ans - 1, idf)] << " ";
		}
		cout << "\n";
		return;
	}
//	if(c >= 18 && c <= 19) {
//		
//	}
	
	
}


int main() {
//	system("fc brave.out brave7.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	for(ll i = 2; i <= Lim; i++) _lg[i] = _lg[i >> 1] + 1;
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}
// Blue - Purple
