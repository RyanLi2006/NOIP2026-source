#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int Max = 5e5 + 9;
int c, t;
int n, q, a[Max], s[Max], x[Max], d[Max];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		memset(a,0,sizeof(a));
		memset(s,0,sizeof(s));
		memset(x,0,sizeof(x));
		memset(d,0,sizeof(d));
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			s[i] = s[i-1] + a[i];
		}
		for(int i = 1; i <= n; i++) {
			cin >> x[i];
			d[i] = x[i] + x[i-1];
		}
		for(int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			int z = -1;
			if(y < x[1]) z = 0;
			else if(y > x[n]) {
				cout << b << " ";
				continue;
			}
			else {
				int o = 1, p = n;
				while(o <= p) {
					int mid = (o + p) >> 1;
//					cout << mid << "\n";
					if(x[mid] < y) o = mid + 1, z = mid;
					else p = mid-1;
				}
			}
//			cout << z << "\n";
			int nn = z, nx = y;
			while(r >= 0) {
				bool ok = 0;
				while(b >= a[nn+1] && r - (x[nn+1] - nx) >= 0) {
					if(nn > n) {
						ok = 1;
						break;
					}
					nn++, r -= (x[nn] - nx), b += a[nn], nx = x[nn];
				}
				if(ok) break;
				if(r - (x[nn+1] - nx) >= 0) nn++, r -= (x[nn] - nx), nx = x[nn];
				int l = nn-1;
				nn = z, r -= (nx - x[z]), nx = x[z];
				z = l;
//				cout << z << endl;
//				cout << r << "s";
				while(b >= a[nn] && r - (nx- x[nn]) >= 0) {
					if(nn == 0) break;
					nn--, r -= (nx - x[nn+1]), b += a[nn+1], nx = x[nn+1];
				}
				if(r - (nx- x[nn]) >= 0 && nn != 0) nn--, r -= (nx - x[nn+1]), nx = x[nn+1];
				l = nn+1;
				nn = z, r -= (x[z+1] - nx), nx = x[z+1];
				z = l;
//				cout << r << "s";
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
