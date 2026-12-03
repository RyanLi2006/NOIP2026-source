#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 500010;

int c, T, n, q, a[N], x[N];
ll g[N], h[N];

int calc(int l, int r, int p, bool ok){
	int L = l - 1, R = r + 1;
	while (L + 1 < R){
		int M = (L + R) / 2;
		if (x[M] < p)
			L = M;
		else
			R = M;
	}
	if (ok)
		return R;
	else
		return L;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while (T--){
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
		if (15 <= c && c <= 17){
			g[0] = 0;
			for (int i = 1; i <= n; i++)
				g[i] = g[i - 1] + a[i];
			for (int i = 1; i <= n; i++)
				h[i] = max(a[i] - g[i - 1], 0LL);
			for (int i = 1; i <= n; i++)
				h[i] = max(h[i], h[i - 1]);
			while (q--){
				int y;
				ll b, t;
				scanf("%lld%d%lld", &b, &y, &t);
				int L = 0, R = n + 1;
				while (L + 1 < R){
					int M = (L + R) / 2;
					if (x[M] - y > t)
						R = M;
					else
						L = M;
				}
				int l = 0, r = L + 1;
				while (l + 1 < r){
					int M = (l + r) / 2;
					if (h[M] > b)
						r = M;
					else
						l = M;
				}
				printf("%lld ", b + g[l]);
			}
			printf("\n");
			continue;
		}
		while (q--){
			int y;
			ll b, t;
			scanf("%lld%d%lld", &b, &y, &t);
			int l, r = calc(1, n, y, true);
			l = r - 1;
			if (r == n + 1){
				printf("%lld ", b);
				continue;
			}
			bool time_ok = true;
			for (int i = r; i <= n; i++){
				if (t < x[i] - (i == r ? y : x[i - 1])){
					time_ok = false;
					break;
				}
				t -= x[i] - (i == r ? y : x[i - 1]);
				if (b < a[i])
					break;
				b += a[i];
				l = i;
			}
			swap(l, r);
			if (r == n){
				printf("%lld ", b);
				continue;
			}
			while (time_ok){
				int ml = -1;
				for (int i = l - 1; i; i--){
					if (t < (i == l - 1 ? x[r + 1] : x[i + 1]) - x[i]){
						time_ok = false;
						break;
					}
					t -= (i == l - 1 ? x[r + 1] : x[i + 1]) - x[i];
					if (b < a[i])
						break;
					b += a[i];
					ml = i;
				}
				if (ml < 2 || !time_ok)
					break;
				l = ml;
				int mr = -1;
				for (int i = r + 1; i <= n; i++){
					if (t < x[i] - (i == r + 1 ? x[l - 1] : x[i - 1])){
						time_ok = false;
						break;
					}
					t -= x[i] - (i == r + 1 ? x[l - 1] : x[i - 1]);
					if (b < a[i])
						break;
					b += a[i];
					mr = i;
				}
				if (mr == -1 || mr == n)
					break;
				r = mr;
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}