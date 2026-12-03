#include <bits/stdc++.h>
using namespace std;

#define int long long

int c,t,n,q;
int a[500011],pos[500011];
int sum[500011],pass[500011]; // C

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i];
		for(int i=1;i<=n;i++)
			cin >> pos[i];
		for(int i=1;i<=n;i++)
			sum[i] = sum[i - 1] + a[i];
		for(int i=1;i<=n;i++) {
			pass[i] = pass[i - 1];
			pass[i] = max(pass[i],a[i] - sum[i - 1]);
		}
		while (q--) {
			int b,y,tim;
			cin >> b >> y >> tim;
			int l,r;
			r = upper_bound(pos + 1,pos + n + 1,y) - pos;
			l = r - 1;
			if (r == 1) {	// C
				int p = upper_bound(pass + 1,pass + n + 1,b) - pass - 1;
				int lmt = upper_bound(pos + 1,pos + n + 1,y + tim) - pos - 1;
				cout << b + sum[min(p,lmt)] << ' ';
				continue;
			}
			int now = 0,dir = 1,flg = 0;
			while (1) {
				if (dir == 1 && r > n)
					break;
				if (dir == -1 && l < 1)
					break;
				if (dir == 1) {
					now += pos[r] - y;
					y = pos[r];
					if (now > tim)
						break;
					if (b >= a[r]) {
						b += a[r++];
						flg = 0;
						continue;
					}
				}
				else {
					now += y - pos[l];
					y = pos[l];
					if (now > tim)
						break;
					if (b >= a[l]) {
						b += a[l--];
						flg = 0;
						continue;
					}
				}
				flg++;
				dir = -dir;
				if (flg == 2)
					break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
