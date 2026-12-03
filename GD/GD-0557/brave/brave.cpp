#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Node {
	ll b, t, pos, id;
};

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--) {
		int n, q;
		cin >> n >> q;
		vector<ll> a(n + 1), x(n + 1);
		for(int i = 1; i <= n; ++i) cin >> a[i];
		for(int i = 1; i <= n; ++i) cin >> x[i];
		if(n <= 2000) {
			while(q--) {
				ll b, y, t;
				cin >> b >> y >> t;
				ll now = b, pos = y;
				int r = lower_bound(x.begin() + 1, x.end(), y) - x.begin();
				int l = r - 1;
				int sta = 1;
				while(1) {
					//cout << l << ' ' << r << ' ' << now << ' ' << pos << '\n';
					if(sta == 1) {
						//cout << a[r] << '\n';
						if(r > n) break;
						if(now < a[r]) break;
						t -= x[r] - pos;
						pos = x[r];
						//cout << t << ' ' << pos << '\n';
						if(t >= 0) now += a[r], r++;
						else sta ^= 1;
						if(t <= 0) break;
					}
					else {
						if(l < 1) break;
						if(now < a[l]) break;
						t -= pos - x[l];
						pos = x[l];
						if(t >= 0) now += a[l], l--;
						else sta ^= 1;
						if(t <= 0) break;
					}
				}
				cout << now << ' ';
			}
		}
		else {
			vector<Node> h(n + 1);
			vector<ll> d(n + 1), t(n + 1);
			for(int i = 1; i <= n; ++i) a[i] += a[i - 1];
			for(int i = 1; i <= n; ++i) d[i] = a[i] - a[i - 1] * 2;
			for(int i = 2; i <= n; ++i) t[i] = t[i - 1] + x[i] - x[i - 1];
		
			vector<Node> qu(q);
			for(int i = 0; i < q; ++i) {
				cin >> qu[i].b >> qu[i].pos >> qu[i].t;
				qu[i].id = i;
			}
			sort(qu.begin(), qu.end(), [](Node a, Node b) {
				return a.b < b.b;
			});
			
			vector<ll> ans(q);
			int now = 1;
			for(Node tmp : qu) {
				//cout << now << '\n';
				ll b = tmp.b, r = tmp.t;
				while(d[now] <= b && now <= n) now++;
				if(r - (x[1] - tmp.pos) < 0) {
					ans[tmp.id] = b;
					continue;
				}
				int id = upper_bound(t.begin(), t.begin() + now, r - (x[1] - tmp.pos)) - t.begin() - 1;
				ans[tmp.id] = a[id] + b;
			}
			for(int i = 0; i < q; ++i) cout << ans[i] << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
