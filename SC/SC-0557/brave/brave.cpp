#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;

int c, t, n, q, b, y, r, lim, a[N], x[N], aa[N], ab[N], lg[N], xa[N][35], ya[N][35];

int queryxa(int u, int v){
	int len = lg[v - u];
	return max(xa[u][len], xa[v - (1 << len) + 1][len]);
}

int queryya(int u, int v){
	int len = lg[v - u];
	return max(ya[u][len], ya[v - (1 << len) + 1][len]);
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	for (int i = 2; i < N; i++)
		lg[i] = lg[i >> 1] + 1;
	int cnt = 0;
	while (t --> 0){
		cnt += 1;
		scanf("%lld %lld", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		a[0] = a[n + 1] = 3e18;
		for (int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		x[0] = -3e18, x[n + 1] = 3e18;
		aa[0] = 0, xa[0][0] = 0;
		for (int i = 1; i <= n + 1; i++)
			aa[i] = aa[i - 1] + a[i];
		for (int i = 1; i <= n + 1; i++)
			xa[i][0] = a[i] - aa[i - 1];
		for (int j = 1; (1 << j) <= n; j++)
			for (int i = 0; i <= n + 1; i++)
				xa[i][j] = max(xa[i][j - 1], xa[min(i + (1 << (j - 1)), n + 1)][j - 1]);
		ab[n + 1] = 0, ya[n + 1][0] = 0;
		for (int i = n; i >= 0; i--)
			ab[i] = ab[i + 1] + a[i];
		for (int i = n; i >= 0; i--)
			ya[i][0] = a[i] - ab[i + 1];
		for (int j = 1; (1 << j) <= n; j++)
			for (int i = 0; i <= n + 1; i++)
				ya[i][j] = max(ya[i][j - 1], ya[min(i + (1 << (j - 1)), n + 1)][j - 1]);
		for (int i = 1; i <= q; i++){
			scanf("%lld %lld %lld", &b, &y, &lim);
			int ri = y, le = y, ans = b;
			int ll = 0, rr = n + 1, rid = 0;
			while (ll <= rr){
				int mid = (ll + rr) / 2;
				if (x[mid] > y) rid = mid, rr = mid - 1;
				else ll = mid + 1;
			}
			ll = 0, rr = n + 1;
			int led = 0;
			while (ll <= rr){
				int mid = (ll + rr) / 2;
				if (x[mid] < y) led = mid, ll = mid + 1;
				else rr = mid - 1;
			}
			for (int cur = 1; ; cur++){
				if (cur & 1){
					int tmp = ri - le;
					if (tmp > lim) break ;
					lim -= tmp;
					if (lim < x[rid] - ri) break ;
					int l = rid, r = n + 1, peo = -1;
					while (l <= r){
						int mid = (l + r) / 2;
						if (x[mid] - ri <= lim && queryxa(rid, mid) + aa[rid - 1] <= ans)
							peo = mid, l = mid + 1;
						else r = mid - 1;
					}
					if (peo == -1){
						lim -= x[rid] - ri;
						ri = x[rid];
						if (ans < a[rid] && ans < a[led]) break ;
						continue ;
					}
					ans += aa[peo] - aa[rid - 1];
					lim -= x[peo] - ri;
					rid = peo, ri = x[peo];
					if (lim < x[rid + 1] - ri) break ;
					rid += 1;
					ri = x[rid];
					lim -= x[rid] - x[rid - 1];
				}
				else{
					int tmp = ri - le;
					if (tmp > lim) break ;
					lim -= tmp;
					if (lim < le - x[led]) break ;
					int l = 0, r = led, peo = -1;
					while (l <= r){
						int mid = (l + r) / 2;
						if (le - x[mid] <= lim && queryya(mid, led) + ab[led + 1] <= ans)
							peo = mid, r = mid - 1;
						else l = mid + 1;
					}
					if (peo == -1){
						lim -= le - x[led];
						le = x[led];
						if (ans < a[rid] && ans < a[led]) break ;
						continue ;
					}
					ans += ab[peo] - ab[led + 1];
					lim -= le - x[peo];
					led = peo, le = x[peo];
					if (lim < le - x[led - 1]) break ;
					led -= 1;
					le = x[led];
					lim -= x[led + 1] - x[led];
				}
				if (ans < a[rid] && ans < a[led]) break ;
			}
			printf("%lld", ans);
			if (i != q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}