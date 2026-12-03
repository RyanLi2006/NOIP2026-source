#include <bits/stdc++.h>
#include <vector>

using namespace std;

const int Maxn = 5e5 + 5;

int s[Maxn]; // strength
int p[Maxn]; // position
int b[Maxn]; // brave-value
int a[Maxn]; // start-position
long long m[Maxn]; // time
int n, q;

int fnm(int np) {
	// find next monster
	int l = 1, r = n, ans = -1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (p[mid] < np) l = mid + 1;
		else ans = mid, r = mid - 1;
	}
	if (p[ans] == np) ans++;
	return ans;
}

int fpm(int np) {
	int ans = fnm(np);
	if (ans == -1) ans = n;
	while (p[ans] >= np) {
		if (ans == 1) return -1;
		ans--;
	}
	return ans;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	int c, t; cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> s[i];
		for (int i = 1; i <= n; i++) cin >> p[i];
		for (int i = 1; i <= q; i++) cin >> b[i] >> a[i] >> m[i];
		
		for (int term = 1; term <= q; term++) {
			int d[Maxn]; // died(monster)
			memset(d, 0, sizeof(d));
			int np = a[term]; // now-position
			int tw = 1; // towards(direction)
			int nm; // next-monster
			long long nt = 1ll * m[term]; // now-time
			long long nb = 1ll * b[term]; // now-brave-value
			int cnt = 0;
			
			while (nt > 0) {
				if (tw > 0) {
					nm = fnm(np);
					while (d[nm] == 1) {
						if (nm == n) {
							nm = -1; break;
						} else nm++;
					}
				} else {
					nm = fpm(np);
					while (d[nm] == 1) {
						if (nm == 1) {
							nm = -1; break;
						} else nm--;
					}
				}
								
				if (nm == -1) break;
				if (tw > 0 && np >= p[n]) break;
				if (tw < 0 && np <= p[1]) break;
				if (cnt >= 2) break;
				
				int dis = abs(p[nm] - np);
				if (dis > nt) break;
				nt -= 1ll * dis;
				np = p[nm];
				
				if (nb >= 1ll * s[nm]) {
					nb += 1ll * s[nm]; d[nm] = 1;
					cnt = 0;
				} else {
					cnt++; tw = -tw;
				}
			}
			
			cout << nb << " ";
		}
		cout << endl;
	}
	
	return 0;
}