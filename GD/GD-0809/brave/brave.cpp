#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int a[N], x[N], sa[N];
ll ans[N];

struct query{
	int b, y, r, nxt, id;
	bool operator < (const query & o) const{
		return y < o.y;
	}
}qs[N];

void solve(){
	memset(a, 0, sizeof(a));
	memset(x, 0, sizeof(x));
	memset(qs, 0, sizeof(qs));
	memset(ans, 0, sizeof(ans));
	int n, q;
	cin >> n >> q;
	for (int i=1; i<=n; i++) cin >> a[i]; //O(n)
	for (int i=1; i<=n; i++) cin >> x[i];//O(n)
	for (int i=1; i<=q; i++) { //O(q)
		cin >> qs[i].b >> qs[i].y >> qs[i].r;
		qs[i].id = i;
	}
	sort(qs + 1, qs + q + 1); //O(qlogq)
	for (int i=1, j=1; i<=n && j<=q; i++){ //O(min(n, q))
		while (qs[j].y < x[i] && j <= q) {
			qs[j].nxt = i; 
			j++; 
		} 
	}
	bool vis[N], tur[N];
	for (int i=1; i<=q; i++){ // O(nq)
		memset(vis, false, sizeof(vis));
		memset(tur, false, sizeof(tur));
		ll b = qs[i].b, y = qs[i].y, r = qs[i].r, id = qs[i].id;
		int nxt = qs[i].nxt, dir = 1;
		while (r > 0){ // O(n)
			if (nxt < 1 || nxt > n) break;
			if (abs(y - x[nxt]) > r) break;
			r -= abs(y - x[nxt]);
			y = x[nxt];
			if (vis[nxt]) {
				nxt += dir;
				continue;
			}
			if (b >= a[nxt]) {
				vis[nxt] = true;
				b += a[nxt];
				nxt += dir;
			} else {
				if (tur[nxt]) {
					break;
				}
				tur[nxt] = true;
				dir *= -1;
				nxt += dir;
			}
		}
		ans[id] = b;
	}
	for (int i=1; i<=q; i++){
		cout << ans[i] << " ";
	}cout << '\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1, c;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
