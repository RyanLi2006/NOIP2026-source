#include <bits/stdc++.h>
#define mod 1000000007
using namespace std;
typedef long long ll;
const int N = 5005, M = N * N;
int t, n, k, ik, a[N], s[N], L[N], R[N], pw[M], h[N][2], g[N], f[N], e[N][N];
inline void add(int& x, int y){x += y;if (x >= mod) x -= mod;}
inline void mul(int& x, int y){x = 1ll * x * y % mod;}
void prez(){memset(g, 0, sizeof(g)), h[0][1] = g[0] = f[0] = 1;
	for (int i = 1;i <= n * n;i ++) mul(pw[i] = pw[i - 1], k);
	for (int i = 1;i <= n;i ++){
		for (int j = i - 1, s = 0;j >= 0;add(s, pw[j --]))
		for (int x : {0, 1}) for (int y : {0, 1}){
			int now = h[j][y];if (!y) mul(now, s);if (x) mul(now, s + pw[i]);
			mul(now, g[i - j - 1]), mul(now, pw[j * (i - j - 1)]), add(h[i][x], mod - now);
		}
		for (int j = i, s = 0;j >= 1;add(s, pw[j --]))
		for (int y : {0, 1}){
			int now = h[j][y];if (!y) mul(now, s);
			mul(now, g[i - j]), mul(now, pw[j * (i - j)]), add(g[i], mod - now);
		}
	}
	for (int i = 1;i <= n;i ++){f[i] = g[i];
	for (int j = 1;j < i;j ++) add(f[i], mod - 1ll * g[j] * f[i - j] % mod);}
	for (int i = 1;i <= n;i ++) g[i] = f[i];
	/*
	for (int i = 1;i <= n * n;i ++) mul(iw[i] = iw[i - 1], ik);
	for (int i = 1, tt = 1;i <= n;i ++) mul(h[i] = h[i - 1], tt), add(tt, pw[i]);
	for (int i = 1;i <= n;i ++){gr[i] = h[i];
		for (int j = 1, now;j < i;j ++)
		mul(now = h[j], gr[i - j]), mul(now, pw[(i - j) * j]), add(gr[i], mod - now);
	}
	for (int i = 1, tt = 1;i <= n;i ++) mul(h[i] = h[i - 1], tt), add(tt, iw[i]);
	for (int i = 1;i <= n;i ++){gl[i] = h[i];
		for (int j = 1, now;j < i;j ++)
		mul(now = h[j], gl[i - j]), mul(now, iw[(i - j) * j]), add(gl[i], mod - now);
	}
	for (int i = 1;i <= n;i ++) mul(gl[i], pw[i * (i - 1)]);
//	for (int i = 1;i <= n;i ++) cout << gr[i] << " \n"[i == n];
	for (int i = 1;i <= n;i ++) for (int j = 1;j <= i;j ++)
	mul(S[i][j] = iw[j - 1], gl[j]), mul(S[i][j], gr[i - j + 1]), add(S[i][j], S[i][j - 1]);
	*/

}
inline int prd(int l, int r){return l > r ? 1 : pw[s[r] - s[l - 1]];}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> t >> t, n = N - 5, pw[0] = 1;
	while (t --){cin >> n >> k, prez();
		for (int i = 1;i <= n;i ++) cin >> a[i];
		for (int i = 1;i <= n;i ++){L[i] = R[i] = 0;
			for (int j = i;a[j] >= j && j >= 1;j --)
			if (a[j] > i){L[i] = j;break;}
			for (int j = i;a[j] && a[j] <= j && j <= n;j ++)
			if (a[j] < i){R[i] = j;break;}
		}memset(e, 0, sizeof(e)), memset(f, 0, sizeof(f)), f[0] = 1;
		for (int i = 1;i <= n;i ++){f[i] = f[i - 1];
		for (int j = 1;j <= i;j ++) add(f[i], 1ll * f[i - j] * g[j] % mod * pw[(i - j) * j] % mod);}
		cout << f[n] << '\n';
		/*
		for (int i = 1;i <= n;i ++) s[i] = s[i - 1] + a[i];
		for (int i = 1;i <= n;i ++)
		for (int j = i, now;j <= n;j ++){
			if (L[i] && R[j])
			now = calc(i, j, a[R[j]] + 1, a[L[i]] - 1),
			mul(now, prd(L[i], i - 1)), mul(now, prd(j + 1, R[j])),
			add(e[L[i]][R[j]], now);
			
			if (R[j])
			now = calc(i, j, a[R[j]] + 1, j),
			mul(now, prd(j + 1, R[j])),
			add(e[i][R[j]], now), add(e[L[i]][R[j]], mod - now);

			if (L[i])
			now = calc(i, j, i, a[L[i]] - 1),
			mul(now, prd(L[i], j - 1)),
			add(e[L[i]][j], now), add(e[L[i]][R[j]], mod - now);

			now = calc(i, j, i, j);
			add(e[i][j], now), add(e[L[i]][j], mod - now), add(e[i][R[j]], mod - now), add(e[L[i]][R[j]], now);
		}
		for (int i = 1;i <= n;i ++)
			for (int j = i;j <= n;j ++) cout << i << ' ' << j << ' ' << calc(i, j, i, j) << '\n';
		for (int i = 1;i <= n;i ++){mul(f[i] = f[i - 1], pw[a[i]]);
			for (int j = 1;j <= i;j ++)
			add(f[i], 1ll * f[j - 1] * e[j][i] % mod);
		}
		*/
	}
}