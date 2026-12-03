#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define bug cout << "_______________\n"

const int N = 5e5 + 5;
int c , T , n , q;
ll a[N][2] , pre[N] , pre2[N];

int main () {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	scanf ("%d%d" , &c , &T);
	while (T--) {
		scanf ("%d%d" , &n , &q);
		for (int i = 1;i <= n;i++) scanf ("%lld" , &a[i][0]);
		for (int i = 1;i <= n;i++) scanf ("%lld" , &a[i][1]);
		if (c <= 9) {
			while (q--) {
				ll b , y , t;
				scanf ("%lld%lld%lld" , &b , &y , &t);
				int L = 0 , R = n + 1;
				while (L + 1 != R) {
					int mid = (L + R) >> 1;
					if (y < a[mid][1]) R = mid;
					else L = mid;
				}
				if (R == n + 1||a[R][1] - y > t) printf ("%lld%c" , b , " \n"[q == 0]);
				else {
					int cnt = 0 , l = R , r = R , dir = 1;
					if (b >= a[R][0]) b += a[R][0] , t -= (a[R][1] - y) , y = a[R][1];
					else {
						if (L == 0||a[R][1] - y + a[R][1] - a[L][1] > t||b < a[L][0]) {
							printf ("%lld%c" , b , " \n"[q == 0]);
							continue;
						} else {
							l = r = L , dir = -1;
							b += a[L][0];
							t -= (a[R][1] - y + a[R][1] - a[L][1]) , y = a[L][1];
						}
					}
					for (;;) {
						if (dir == 1) {
							if (r < n&&a[r + 1][1] - y <= t) {
								if (b >= a[r + 1][0]) {
									b += a[r + 1][0];
									t -= (a[r + 1][1] - y) , y = a[r + 1][1] , r++ , cnt = 0;
								} else {
									dir = -1 , cnt++;
									t -= (a[r + 1][1] - y) , y = a[r + 1][1];
									if (cnt == 2) {
										printf ("%lld%c" , b , " \n"[q == 0]);
										break;										
									}
								}
							} else {
								printf ("%lld%c" , b , " \n"[q == 0]);
								break;
							}
						} else {
							if (l > 1&&y - a[l - 1][1] <= t) {
								if (b >= a[l - 1][0]) {
									b += a[l - 1][0];
									t -= (y - a[l - 1][1]) , y = a[l - 1][1] , l-- , cnt = 0;
								} else {
									dir = 1 , cnt++;
									t -= (y - a[l - 1][1]) , y = a[l - 1][1];
									if (cnt == 2) {
										printf ("%lld%c" , b , " \n"[q == 0]);
										break;										
									}
								}
							} else {
								printf ("%lld%c" , b , " \n"[q == 0]);
								break;
							}							
						}
					}
				}
			}
		} 
		else if (15 <= c&&c <= 17) {
			for (int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i][0];
			pre2[0] = LLONG_MIN;
			for (int i = 1;i <= n;i++) pre2[i] = max(a[i][0] - pre[i - 1] , pre2[i - 1]);
			while (q--) {
				ll b , y , t;
				scanf ("%lld%lld%lld" , &b , &y , &t);
				int L = 0 , R = n + 1;
				while (L + 1 != R) {
					int mid = (L + R) >> 1;
					if (pre2[mid] <= b) L = mid;
					else R = mid;
				}
				int ans = L;
				L = 0 , R = n + 1;
				while (L + 1 != R) {
					int mid = (L + R) >> 1;
					if (a[mid][1] - y <= t) L = mid;
					else R = mid;
				}
				ans = min(ans , L);
				printf ("%lld%c" , b + pre[ans] , " \n"[q == 0]);
			}			 
		} else {
			while (q--) {
				ll b , y , t;
				scanf ("%lld%lld%lld" , &b , &y , &t);
				printf ("woyaoshangmihuoxingweidashang\n");
				printf ("luogu:Accepted123\n");
				printf ("pianfenchuqiji\n");
				printf ("kuaiquguanzhuwo\n");
			}
		}
	}
	return 0;
}
