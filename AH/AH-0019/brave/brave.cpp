#include <bits/stdc++.h>

using namespace std;

const int N = 6e5 + 5;

int C, T, n, q, vis[N], f[N];
//~ int ffffff = 0;
long long a[N], x[N], prea[N], needmax[N], ans9;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)	cin >> a[i];
		for (int i = 1; i <= n; i++)	cin >> x[i];
		for (int i = 1; i <= n; i++)	prea[i] = prea[i - 1] + a[i];
		
		if (15 <= C && C <= 17) {
			for (int i = 1; i <= n; i++)	needmax[i] = max(needmax[i - 1], a[i] - prea[i - 1]);
			while (q--) {
				long long b, y, r;
				cin >> b >> y >> r;
				int L = 1, R = n, mid, res = 0;
				while (L <= R) {
					mid = (L + R) / 2;
					if (b >= needmax[mid] && x[mid] - y <= r)	res = mid, L = mid + 1;
					else	R = mid - 1;
				}
				cout << prea[res] + b << " ";
			}
			cout << "\n";
			continue ;
		}
		//~ if (C <= 9) {
			while (q--) {
				long long b, y, r;
				cin >> b >> y >> r;
				//~ if (ffffff == 99660)	cout << "out: " << b << " " << y << " " << r << "\n";
				for (int i = 1; i <= n; i++)	vis[i] = f[i] = 0;
				ans9 = 0;
				int pos = lower_bound(x + 1, x + n + 1, y) - x;
				r -= (x[pos] - y);
				if (pos > n || r < 0) {
					cout << b << " ";
					continue ;
				}
				long long atk = b, d = 1, cnt = 0;
				while (1) {
					//~ if (ffffff == 99660)	cout << "pos: " << pos << " " << x[pos] << " " << r << " " << atk << " " << vis[pos] << " " << f[pos] << "\n";
					if (d == 1) {
						if (atk >= a[pos] && !f[pos])	f[pos] = 1, cnt++, atk += a[pos], pos++, r -= x[pos] - x[pos - 1];
						else if (atk < a[pos]) {
							if (cnt == 0 && vis[pos] > 1)	break;
							cnt = 0, vis[pos]++, r -= x[pos] - x[pos - 1], pos--, d = -1;
						}
						else	pos++, r -= x[pos] - x[pos - 1];
					} else {
						if (atk >= a[pos] && !f[pos])	f[pos] = 1, cnt++, atk += a[pos], pos--, r -= x[pos + 1] - x[pos];
						else if (atk < a[pos]) {
							if (cnt == 0 && vis[pos] > 1)	break;
							cnt = 0, vis[pos]++, r -= x[pos + 1] - x[pos], pos++, d = 1;
						}
						else	pos--, r -= x[pos + 1] - x[pos];
					}
					//~ if (ffffff == 99660)	cout << "pos: " << pos << " " << x[pos] << " " << r << " " << atk << " " << vis[pos] << " " << f[pos] << "\n";
					
					if (r < 0 || pos > n || pos <= 0 || vis[pos] > 2)	break;
				}
				//~ dfs9(x[pos], b, r - (x[pos] - y), 1);
				cout << atk << " ";
			}
		//~ }
		//~ ffffff++;
		//~ if (ffffff == 99661) {
			//~ cout << "nq: " << n << " " << q << "\n";
			//~ for (int i = 1; i <= n; i++)	cout << a[i] << " ";
			//~ cout << "\n";
			//~ for (int i = 1; i <= n; i++)	cout << x[i] << " ";
			//~ cout << "\n";
			
		//~ }
		cout << "\n";
	}
	return 0;
}
