#include <bits/stdc++.h>
#define int long long
#define inf 1e18
#define fni -1e18

using namespace std;

const int N = 6e5 + 10;

int c, t, n, q, b, y, r;
int a[N], x[N], s[N], needs1[N], needs2[N], mp[N];
pair<int, int> asks[N];
bool vis[N];
int bz[N];

int read(){
	int v = 0, f = 1;char c = getchar();
	while (c < '0' || c > '9'){
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9'){
		v = v * 10 + (long long)(c - '0');
		c = getchar();
	}
	return v * f;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read();t = read();
	while (t -- ){
		n = read();q = read();
		for (int i = 1; i <= n; i ++ ){
			a[i] = read();
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i ++ ){
			x[i] = read();
			mp[i] = x[i] - x[1];
		}
		if (c >= 15 && c <= 17){
			for (int i = 1; i <= q; i ++ ){
				b = read();y = read();r = read();
				r -= x[1] - y;
				asks[i] = {b, r};
			}
			int u = 0, ne = 0;
			for (int i = 1; i <= n; i ++ ){
				if (s[i - 1] + ne < a[i]){
					needs1[ ++ u] = i - 1;needs2[u] = ne;
					ne = a[i] - s[i - 1];
				}
			}
			needs1[ ++ u] = n;needs2[u] = ne;
			for (int i = 1; i <= q; i ++ ){
				int nst = upper_bound(needs2 + 1, needs2 + u + 1, asks[i].first) - needs2 - 1;
//				cout << nst << " ";
				if (x[needs1[nst]] - x[1] <= asks[i].second){
					cout << s[needs1[nst]] + b << " ";
				}else{
					int rnst = upper_bound(mp + 1, mp + n + 1, asks[i].second) - mp - 1;
					cout << s[rnst] + b << " ";
				}
			}
		}else{
			while (q -- ){
				memset(vis, false, sizeof vis);
				memset(bz, -1, sizeof bz);
				b = read();y = read();r = read();
				int nr = upper_bound(x + 1, x + n + 1, y) - x, f = 1;
				r -= x[nr] - y;
				y = nr;
	//			cout << y << " ";
				if (y <= 0 || y > n){
					cout << b;
				}else{
					while (true){
						if (r < 0){
							cout << b;break;
						}
						if (!vis[y]){
							if (b >= a[y]){
								b += a[y];
								vis[y] = true;
							}else{
								if (bz[y] == b){
									cout << b;break;
								}else bz[y] = b;
								f = -f;
							}
						}
	//					cout << y << " " << b << " " << f << " ";
						y += f;
						if (y <= 0 || y > n) {
							cout << b;break;
						}
						r -= abs(mp[y] - mp[y - f]);
					}
				}
				cout << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}

