#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 2005;
bool vis[MAXN];
ll a[MAXN], x[MAXN], sum[MAXN];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--){
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		for (int i = 1; i <= n; ++i)
			cin >> x[i];
		for (int i = 1; i <= n; ++i)
			sum[i] = sum[i - 1] + a[i];
		while (q--){
			ll b, y, r;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; ++i)
				vis[i] = false;
			int nxt = n + 1;
			bool dir = true;
			for (int i = 1; i <= n; ++i){
				if (x[i] > y){
					nxt = i;
					break;
				}
			}
			bool all_found = false;
			int not_moved = 0;
			while (true){
				int res = nxt;
				bool moved = false;
				if (dir){
					for (int i = nxt; i <= n; ++i){
						if (vis[i])
							continue;
						r -= abs(x[i] - y);
						y = x[i];
						if (r < 0)
							break;
						if (b >= a[i]){
							b += a[i];
							vis[i] = true;
							res = i + 1;
							moved = true;
							
						}
						else{
							dir = 0;
							res = i - 1;
							break;
						}
					}
				}
				else{
					for (int i = nxt; i >= 1; --i){
						if (vis[i])
							continue;
						r -= abs(y - x[i]);
						y = x[i];
						if (r < 0)
							break;
						if (b >= a[i]){
							b += a[i];
							vis[i] = true;
							res = i - 1;
							moved = true;
						}
						else{
							dir = 1;
							res = i + 1;
							break;
						}
					}
				}
				if (moved)
					not_moved = 0;
				else
					++not_moved;
				nxt = res;
				int cnt = 0;
				for (int i = 1; i <= n; ++i)
					cnt += vis[i];
				if (cnt == n)
					all_found = true;
				if (all_found || nxt == 0 || nxt == n + 1 || r < 0 || not_moved == 2)
					break;
			}
			cout << b;
			if (q != 0)
				cout << ' ';
		}
		cout << '\n';
	}
}
