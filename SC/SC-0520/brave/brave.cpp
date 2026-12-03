#include <bits/stdc++.h> 
#define ll long long 
#define rep(i, j, k) for (int i = j; i <= k; i++) 
#define dow(i, j, k) for (int i = j; i >= k; i--) 

const int N = 1e6 + 5; 
const ll inf = 1e18; 
const int dx[] = {1, -1}; 

int tot, nx[N << 1]; 

int C, t; 
int n, q, x[N], a[N]; 
int y[N]; ll b[N], r[N]; 
int z[N << 1], pz[N << 1]; 

signed main() {
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	
//		puts("==="); 
	scanf("%d%d", &C, &t); 
	while (t--) {
		scanf("%d%d", &n, &q); 
		rep(i, 1, n) scanf("%d", a + i); 
		rep(i, 1, n) scanf("%d", x + i); 
		rep(i, 1, q) scanf("%lld%d%lld", b + i, y + i, r + i); 
		tot = 0; 
		
		//离散化
		rep(i, 1, n) {
			nx[++tot] = x[i]; 
		}
		rep(i, 1, q) {
			nx[++tot] = y[i]; 
		}
		std::sort(nx + 1, nx + tot + 1); 
//		rep(i, 1, tot) printf("%d ", nx[i]); putchar('\n'); 
		rep(i, 1, q) {
			y[i] = std::lower_bound(nx + 1, nx + tot + 1, y[i]) - nx; 
		}
		rep(i, 1, n) {
			x[i] = std::lower_bound(nx + 1, nx + tot + 1, x[i]) - nx; 
			z[x[i]] = pz[x[i]] = a[i]; 
		}
		//
		
//		rep(i, 1, n) {
//			printf("%d ", a[i]); 
//		} putchar('\n'); 
//		rep(i, 1, n) printf("%d ", x[i]); 
//		putchar('\n'); 
//		rep(i, 1, q) printf("%lld %d %lld\n", b[i], y[i], r[i]); 
		rep(i, 1, q) {
//			printf("  %d\n", i); 
			int nxid = 0, op = 0; 
			int nl = y[i], nr = y[i], pnl = 0, pnr = 0, cnt = 0; 
			while (r[i] > 0) {
				nxid = y[i] + dx[op]; 
				if (nxid >= 1 && nxid <= tot && r[i] - abs(nx[y[i]] - nx[nxid]) >= 0) {
					r[i] -= abs(nx[y[i]] - nx[nxid]); 
					y[i] = nxid; 
					if (b[i] >= z[nxid]) {
						b[i] += z[nxid]; 
						z[nxid] = 0; 
						nl = std::min(nl, y[i]); 
						nr = std::max(nr, y[i]); 
//						printf("%d %d\n", y[i], nxid); 
					} else {
						op ^= 1; 
						if (op == 0) {
							y[i] = nr; r[i] -= std::abs(nx[nr] - nx[nxid]); 
						} else {
							y[i] = nl; r[i] -= std::abs(nx[nl] - nx[nxid]); 
						}
					}
				} else break; 
				cnt++; 
				if (cnt % 4 == 0) {
					if (nl == pnl && nr == pnr) break; 
					pnl = nl; pnr = nr; 
				}
//				printf(" %d %d %lld\n", nl, nr, r[i]); 
			}
			rep(j, nl, nr) 
			z[j] = pz[j]; 
//			printf("%lld%c", b[i], (i == q ? '\n' : ' ')); 
			printf("%lld ", b[i]); 
		}
		putchar('\n'); 
		
		rep(i, 1, n) z[x[i]] = pz[x[i]] = 0; 
	}
	
	return 0; 
}//20
/*
0 1
6 1
691712341 632621725 153687565 523486808 648909037 256889220
993818640 993818655 993818674 993818684 993818700 993818704
580473609 993818687 20



580473609

0 1
6 6
10 8 1 5 9 3
1 4 5 7 10 11
6 8 20



10 
8 
1 
5 
9 
3
2 12 972
6 8 20
12 3 854
7 2 58
4 9 901
11 6 341



*/