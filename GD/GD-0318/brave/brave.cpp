#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500050, inf=1e18, M=1<<20|9;
int T, n, m, i, j, k, x, y, z, l, r, l2, r2, a[N], b[N], q[N], c[N], d[N], f[N], g[N], flag, lenc, lend, lenf, leng, t, L, R, mid, mx[M];
void init1() {
	l2 = upper_bound(d+1, d+lend+1, l) - d - 1;
}
void init2() {
	r2 = lower_bound(c+1, c+lenc+1, r) - c;
}
void build(int p, int l, int r) {
	if (l == r) mx[p] = a[l];
	else {
		int mid = l+r>>1;
		build(p*2, l, mid), build(p*2+1, mid+1, r);
		mx[p] = max(mx[p*2], mx[p*2+1]);
	}
}
int qiu(int p, int l, int r, int x, int k) {//求x右边第一个大于k的数的位置 
	if (mx[p] <= k || x > n) return inf;
	if (l == r) return l;
	int mid = l+r>>1, s = inf;
	if (x <= mid) s = qiu(p*2, l, mid, x, k);
	if (s != inf) return s;
	return qiu(p*2+1, mid+1, r, x, k);
}
int qiu2(int p, int l, int r, int x, int k) {//求x左边第一个大于k的数的位置 
	if (mx[p] <= k || x < 1) return inf;
	if (l == r) return l;
	int mid = l+r>>1, s = inf;
	if (mid < x) s = qiu2(p*2+1, mid+1, r, x, k);
	if (s != inf) return s;
	return qiu2(p*2, l, mid, x, k);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%*d%lld", &T);
	while (T--) {
		scanf("%lld%lld", &n, &m);
		for (i=1; i<=n; i++) scanf("%lld", &a[i]), q[i] = q[i-1]+a[i];
		for (i=1; i<=n; i++) scanf("%lld", &b[i]);
		b[0] = -inf, b[n+1] = inf, build(1, 1, n);
		for (lenc=0, i=2; i<=n; i++) {
			if (a[i-1]*2 < a[i]) c[++lenc] = i;//右边大 
		}
		for (lend=0, i=1; i<n; i++) {
			if (a[i+1]*2 < a[i]) d[++lend] = i;//左边大 
		}
		for (lenf=0, i=1; i<=n; i++) {
			if (a[i] > a[f[lenf]]) f[++lenf] = i;
		}
		f[0] = 0, f[lenf+1] = n+1;
		for (leng=0, i=n; i; i--) {
			if (a[i] > a[g[leng]]) g[++leng] = i;//g数组记录的下标是从大到小的！ 
		}
		g[0] = n+1, g[leng+1] = 0;
		for (i=1; i<=m; i++) {
			scanf("%lld%lld%lld", &k, &x, &t);
			r = upper_bound(b+1, b+n+1, x) - b, l = r-1, z = 1;
			init1(), init2();
			flag = 0;
			while (t > 0) {
//				printf("kxtzlrl2r2: %lld %lld %lld %lld %lld %lld %lld %lld\n", k, x, t, z, l, r, l2, r2);
				if (z) {
					y = qiu(1, 1, n, r, k);
					if (y != inf) {
						if (t >= b[y]-x) {
							t -= b[y]-x, x = b[y];
							if (k+q[y-1]-q[r-1] >= a[y]) k += q[y]-q[r-1], r = y+1;
							else k += q[y-1]-q[r-1], r = y, z = 0;
							init2();
						}
						else break;
					}
					else break;
				}
				else {
					y = qiu2(1, 1, n, l, k);
					if (y != inf) {
						if (t >= x-b[y]) {
							t -= x-b[y], x = b[y];
							if (k+q[l]-q[y] >= a[y]) k += q[l]-q[y-1], l = y-1;
							else k += q[l]-q[y], l = y, z = 1;
							init1();
						}
						else break;
					}
					else break;
				}
				if (z) {
					if (k >= a[r]) {//如果能打败相邻敌人 
						flag = 0;
						if (r2 <= lenc) {//如果右边存在二倍敌人 
							int Y = c[r2];
							if (t >= b[Y]-x) {//如果可以到达二倍敌人处 
								t -= b[Y]-x, x = b[Y];
								if (k+q[Y-1]-q[r-1] >= a[Y]) k += q[Y]-q[r-1], r = Y+1, r2++;//如果可以击杀二倍敌人 
								else k += q[Y-1]-q[r-1], r = Y, z = 0;//无法击杀，到达就掉头 
							}
							else break;//否则直接一路走到时间没 
						}
						else break;//否则直接走到尽头 
					}
					else {
						t -= b[r]-x, x = b[r], z = 0, flag++;//否则直接掉头 
						if (flag > 1) break;
					}
				}
				else {
					//类似上方 
					if (k >= a[l]) {
						flag = 0;
						if (l2 > 0) {
							int X = d[l2];
							if (t >= x-b[X]) {
								t -= x-b[X], x = b[X];
								if (k+q[l]-q[X] >= a[X]) k += q[l]-q[X-1], l = X-1, l2--;
								else k += q[l]-q[X], l = X, z = 1;
							}
							else break;
						} 
						else break;
					}
					else {
						t -= x-b[l], x = b[l], z = 1, flag++;
						if (flag > 1) break;
					}
				}
			}
			if (flag <= 1) {
				if (z) {
					L = r-1, R = n;
					while (L < R) {
						mid = L+R+1>>1;
						if (b[mid]-x <= t) L = mid;
						else R = mid-1;
					}
					k += q[L]-q[r-1];
				}
				else {
					L = 1, R = l+1;
					while (L < R) {
						mid = L+R>>1;
						if (x-b[mid] <= t) R = mid;
						else L = mid+1;
					}
					k += q[l]-q[L-1];
				}
			}
			printf("%lld", k);
			if (i != m) printf(" ");
		}
		printf("\n");
	}
	return 0;
}

