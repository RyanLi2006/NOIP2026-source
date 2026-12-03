#include <bits/stdc++.h>
using namespace std;

const long long N = 5e5 + 101;

long long c, t;
long long n, q;

long long a[N], pos[N];
long long b, y, r;

long long fro[N], lat[N];

inline void solve() {
	
	long long Q = q;
	while (Q--) {
		cin >> b >> y >> r;
		if (y > pos[n] || b < a[1] && y < pos[1]) {
			cout << b << ' ';
			continue;
		}
		long long l = 0;
		for (long long i = 1; i <= n; i++) {
			if (i == 1) {
				if (y < pos[i]) {
					l = 1;
					break;
				}	
			} else if (y > pos[i - 1] && y < pos[i]) {
				l = i;
				break;
			}
		}
		if (b < a[l] && b < a[l - 1]) {
			cout << b << ' ';
			continue;
		}
		long long sta = y;
		long long fightr = l;
		long long fightl = l - 1;
		bool flag = 1;
		long long ans = b, num = 0;
		bool tim = 1;
		long long cnt = 0;
		while (r > 0) {
			if (flag) {
				for (long long i = fightr; i <= n; i++) {
					if (r - (pos[i] - sta) >= 0) {
						l = fightr;
						if (fro[i] - fro[l - 1] - b <= 0) ans += a[i], b = ans, fightr++;
						else {
							flag = 0;
							b = ans;
							break;
						}
					} else {
						tim = 0;
						break;
					}
				}
				r -= ((pos[fightr] - sta) * 2);
				if (r < 0) tim = 0;
				if (!tim) {
					cout << ans << ' ';
					break;
				}
				if (fightr > n) {
					cout << ans << ' ';
					break; 
				}
			} else {
				for (long long i = fightl; i >= 1; i--) {
					if (r - (sta - pos[i]) >= 0) {
						l = fightl;
						if (lat[i] - lat[l + 1] - b <= 0) ans += a[i], b = ans, fightl--;
						else {
							flag = 1;
							b = ans;
							break;
						}
					} else {
						tim = 0;
						break;
					}
				}
				r -= ((sta - pos[fightl]) * 2);
				if (r < 0) tim = 0;
				if (!tim) {
					cout << ans << ' ';
					break;
				}
				if (fightl < 1) {
					cout << ans << ' ';
					break; 
				}
			}
		}
	}
	return ;
}


int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	
	while (t--) {
		memset(a, 0, sizeof a);
		memset(pos, 0, sizeof pos);
		memset(fro, 0, sizeof fro);
		memset(lat, 0, sizeof lat);
		cin >> n >> q;
		for (long long i = 1; i <= n; i++) cin >> a[i];
		for (long long i = 1; i <= n; i++) cin >> pos[i];
		for (long long i = 1; i <= n; i++) fro[i] = fro[i - 1] + a[i];
		for (long long i = n; i >= 1; i--) lat[i] = lat[i + 1] + a[i];
		solve();
		cout << '\n';
	}
	
	return 0;
}

