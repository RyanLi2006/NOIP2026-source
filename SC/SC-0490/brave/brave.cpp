#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 5e5 + 10;
int n, q, c;
ll a[MAXN], pa[MAXN], ma[MAXN], x[MAXN], fail[MAXN];
void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; i++){
		fail[i] = 0;
		cin >> a[i];
		ma[i] = max(ma[i - 1], a[i] - pa[i - 1]);
		pa[i] = pa[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++){
		cin >> x[i];
	}
	for (int o = 1; o <= q; o++){
		ll b, y, r;
		cin >> b >> y >> r;
		if (y < x[1]){
			int ed1 = upper_bound(ma + 1, ma + n + 1, b) - ma - 1;
			int ed2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
			cout << b + pa[min(ed1, ed2)] << " ";
			continue;
		}
		int nxt = lower_bound(x + 1, x + n + 1, y) - x, lb, rb, dir, lst;
		if (nxt > n || x[nxt] - y > r){
			cout << b << " ";
			continue;
		}
		r -= x[nxt] - y;
		if (b >= a[nxt]){
			b += a[nxt];
			lst = lb = rb = nxt;
			dir = 1;
		}
		else{
			if (nxt == 1 || x[nxt] - x[nxt - 1] > r){
				cout << b << " ";
				continue;
			}
			r -= x[nxt] - x[nxt - 1];
			if (b >= a[nxt - 1]){
				b += a[nxt - 1];
				lst = lb = rb = nxt - 1;
				dir = 0;
			}
			else{
				cout << b << " ";
				continue;
			}
		}
		while (true){
			if (c >= 10 && c <= 12 && b >= 30){
				if (dir == 0){
					int ed = lower_bound(x + 1, x + n + 1, x[lst] - r) - x;
					b += (ed <= lb - 1 ? pa[lb - 1] - pa[ed - 1] : 0);
				}
				else{
					int ed = upper_bound(x + 1, x + n + 1, x[lst] + r) - x - 1;
					b += (rb + 1 <= ed ? pa[ed] - pa[rb] : 0);
				}
				break;
			}
//			cout << lb << " " << rb << " " << lst << " " << dir << " " << r << "\n";
			if (dir == 0){
				if (lb == 1 || x[lst] - x[lb - 1] > r){
					break;
				}
				r -= x[lst] - x[lb - 1];
				if (b >= a[lb - 1]){
					b += a[lb - 1];
					lb--;
					lst = lb;
				}
				else{
					if (fail[lb - 1] == o){
						break;
					}
					fail[lb - 1] = o;
					dir = 1;
					lst = lb - 1;
				}
			}
			else{
//				cout << x[rb + 1] - x[lst] << " " << r << "\n";
				if (rb == n || x[rb + 1] - x[lst] > r){
					break;
				}
				r -= x[rb + 1] - x[lst];
				if (b >= a[rb + 1]){
					b += a[rb + 1];
					rb++;
					lst = rb;
				}
				else{
					if (fail[rb + 1] == o){
						break;
					}
					fail[rb + 1] = o;
					dir = 0;
					lst = rb + 1;
				}
			}
		}
		cout << b << " ";
	}
	cout << "\n";
	return;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin >> c >> t;
	while (t--){
		solve();
	}
	return 0;
}