#include<bits/stdc++.h>
#define LL long long
#define int long long
using namespace std;
const int N = 5e5 + 10;
int n, Q;
LL a[N], b[N], c[N], f[N][25], e[N][25], X[N];
int pl[N][25], pr[N][25];
bool vis[N];
LL get(int l, int r, int dir) {
	int k = log2(r - l);
	if(r > n) return 1e18;
	if(l < 1) return 1e18;
	if(dir == 1)
		return max(f[l + 1][k], f[r - (1 << k) + 1][k]) + b[l];
	else
		return max(e[l][k], e[r - (1 << k)][k]) + c[r];
}
	int C, T;
void solve2() {
	while(T--) {
		int n, Q;
		scanf ("%lld %lld", &n, &Q);
		for (int i = 1; i <= n; ++i) scanf ("%lld", &a[i]);
		for (int i = 1; i <= n; ++i) scanf ("%lld", &X[i]);
		while(Q--) {
			int sum, x, tim;
			scanf("%lld %lld %lld", &sum, &x, &tim);
			int l = 1, r = n, pos = -1;
			while (l <= r) {
				int mid = (l + r) / 2;
				if(X[mid] > x) {
					r = mid - 1;
					pos = mid;
				}
				else l = mid + 1;
			}
			if(pos == -1 || X[pos] - x > tim || (a[pos] > sum && (a[pos - 1] > sum || X[pos] - X[pos - 1] + X[pos] - x > tim))) {
				printf("%lld", sum);
				if(Q != 0) printf(" ");
				continue;
			}
			for (int i = 1; i <= n; ++i) vis[i] = false;
			int dir = 1;
			if(a[pos] > sum) tim -= X[pos] - X[pos - 1] + X[pos] - x, --pos, dir = -1;
			else tim -= X[pos] - x;
			sum += a[pos]; vis[pos] = true;
			while(true) {
				pos += dir;
				if(pos < 0 || pos > n) break;
				tim -= abs(X[pos] - X[pos - dir]);
				if(tim < 0) break;
				if(vis[pos]) continue;
				if(a[pos] > sum) dir = -dir;
				else sum += a[pos], vis[pos] = true;
			}
			printf("%lld", sum);
			if(Q != 0) printf(" ");
		}
		printf("\n");
	}
}
signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf ("%lld %lld", &C, &T);
	if(C <= 5) {
		solve2();
		return 0;
	}
	while(T--) {
		scanf ("%lld %lld", &n, &Q);
		c[n + 1] = 0;
		for (int i = 1; i <= n; ++i) scanf ("%lld", &a[i]), b[i] = b[i - 1] + a[i];
		for (int i = n; i >= 1; --i) c[i] = a[i] + c[i + 1];
		for (int i = 1; i <= n; ++i) {
			scanf ("%lld", &X[i]);
			f[i][0] = a[i] - b[i - 1], e[i][0] = a[i] - c[i + 1];
			pr[i][0] = i + 1;
			pl[i][0] = i - 1;
		}
		int P = log2(n);
		for (int i = 1; i <= P; ++i)
			for (int j = 1; j <= n - (1 << i) + 1; ++j) {
				f[j][i] = max(f[j][i - 1], f[j + (1 << (i - 1))][i - 1]);
				e[j][i] = max(e[j][i - 1], e[j + (1 << (i - 1))][i - 1]);
			}
		for (int i = 1; i <= P; ++i){
			for (int j = 1; j <= n - (1 << i) + 1; ++j)
				pr[j][i] = pr[pr[j][i - 1]][i - 1];
			for (int j = n - (1 << i) + 2; j <= n; ++j)
				pr[j][i] = n + 1;
		}
		for (int i = 1; i <= P; ++i){
			for (int j = 1; j < (1 << i); ++j)
				pl[j][i] = 0;
			for (int j = (1 << i); j <= n; ++j)
				pl[j][i] = pl[pl[j][i - 1]][i - 1];
		}
		for (int Ph = 1; Ph <= Q; ++Ph){
			LL sum, x, tim;
			scanf("%lld %lld %lld", &sum, &x, &tim);
			int l = 1, r = n, pos = -1;
			while (l <= r) {
				int mid = (l + r) / 2;
				if(X[mid] > x) {
					r = mid - 1;
					pos = mid;
				}
				else l = mid + 1;
			}
			if(pos == -1 || X[pos] - x > tim || (a[pos] > sum && (a[pos - 1] > sum || X[pos] - X[pos - 1] + X[pos] - x > tim))) {
				if(Ph == Q) printf("%lld", sum);
				else printf("%lld ", sum);
				continue;
			}
			int dir = 1;
			if(a[pos] > sum) tim -= X[pos] - X[pos - 1] + X[pos] - x, --pos, dir = 0, l = pos, r = pos;
			else tim -= X[pos] - x, l = pos, r = pos;
			sum += a[pos];
//			printf("sum%dtime%dPP\n",tim, P);
			while(true) {
//			cout << 'B';
				if(dir == 1) {
					int u = r;
					for (int i = P; i >= 0; --i)
						if(get(r, pr[u][i], 1) <= sum && X[pr[u][i]] - X[l] <= tim)
							u = pr[u][i];
					if(X[u] - X[l] > tim) break;
//					cout << u << endl;
					sum += b[u] - b[r]; tim -= X[u] - X[l];
					r = u + 1;
					if(r > n || sum > a[r]) break;
				} else {
					int u = l;
					for (int i = P; i >= 0; --i){
//						printf("\n%d %d\n", i, get(pl[u][i], l, 0));
						if(get(pl[u][i], l, 0) <= sum && X[r] - X[pl[u][i]] <= tim)
							u = pl[u][i];
					}
//					printf("P%dP", l);
//					cout << "H"<< get(1, l, 0) << "H\n";
					if(X[r] - X[u] > tim) {
//						cout << "LLO";
						break;
					}
					sum += c[u] - c[l]; tim -= X[r] - X[u];
					l = u - 1;
					if(l <= 0 || sum > a[l]) break;
				}
				dir ^= 1;
			}
			if(Ph == Q) printf("%lld", sum);
			else printf("%lld ", sum);
//			return 0;
		}
		cout << '\n';
	}
}
