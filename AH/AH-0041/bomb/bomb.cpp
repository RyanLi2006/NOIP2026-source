#include<bits/stdc++.h>
#define rep(i, l, r) for (long long i = l; i <= r; ++i)
#define irep(i, r, l) for (long long i = r; i >= l; --i)
using namespace std;


long long t;

namespace Sub1 {
	const long long N = 13, M = 5005;
	
	vector <long long> road[N];
	long long a[N], b[N], mx[N], smx[N], deg[N], w, r, n;
	bool dp[N][N][N][M], acc[M], vis[N];
	
	long long calc (long long sta) {
		queue <long long> q;
		long long ans = 0, now, tmp;
		rep (i, 1, n) mx[i] = smx[i] = 0, deg[i] = vis[i] = 0;
		rep (i, 1, n) {
			if ((sta >> (i - 1)) & 1) {
				for (long long j : road[i]) {
					++deg[j];
				}
			}
		}
		rep (i, 1, n) if (((sta >> (i - 1)) & 1) && deg[i] <= 1) q.push (i);
		while (!q.empty ()) {
			now = q.front (), q.pop (), tmp = min (mx[now] + smx[now] + a[now], b[now]), ans = max (ans, tmp), vis[now] = true;
			for (long long i : road[now]) {
				if ((sta >> (i - 1)) & 1) {
					if (tmp > mx[i]) smx[i] = mx[i], mx[i] = tmp;
					else if (tmp > smx[i]) smx[i] = tmp;
					--deg[i];
					if (deg[i] <= 1 && vis[i] == false) q.push (i);
				}
			}
		}
		return ans;
	}
	
	long long work () {
		long long q, ans, u, v;
		while (t--) {
			cin >> n >> q, ans = LLONG_MAX;
			rep (i, 1, n) cin >> a[i] >> b[i], road[i].clear ();
			rep (i, 1, n - 1) cin >> u >> v, road[u].push_back (v), road[v].push_back (u);
			rep (i, 1, q) {
				cin >> w >> r, w = min (w, n), r = min (r, n);
				rep (j, 0, w) rep (k, 0, r) rep (l, 1, n) rep (o, 0, (1 << n) - 1) dp[j][k][l][o] = false;
				rep (o, 0, (1 << n) - 1) acc[o] = false;
				rep (j, 1, n) dp[w][r][j][(1 << n) - 1 - (1 << (j - 1))] = true;
				irep (o, (1 << n) - 1, 0) {
					irep (j, w, 0) {
						irep (k, r, 0) {
							rep (l, 1, n) {
								if (!dp[j][k][l][o]) continue;
 								acc[o] = true;
								if (j != 0) {
									for (long long p : road[l]) {
										dp[j - 1][k][p][o & ((1 << n) - 1 - (1 << (p - 1)))] = true;
									}
								}
								if (k != 0) {
									rep (p, 1, n) {
										if ((o & (1 << (p - 1))) == 0) {
											dp[j][k - 1][p][o] = true;
										}
									}
								}
							}
						}
					}
				}
				rep (j, 0, (1 << n) - 1) if (acc[j]) ans = min (ans, calc (j));
				cout << ans << " ";
			}
			cout << endl;
		}
		return 0;
	}
}

int main () {
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	long long c;
	cin >> c >> t;
	if (c <= 2) return Sub1 :: work ();
	return 0;
}
