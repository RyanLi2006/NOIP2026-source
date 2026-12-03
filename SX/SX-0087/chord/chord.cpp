#include <bits/stdc++.h>
using namespace std;
int ton[100005];
int ii;

int f(int n) {
	ii = 0;
	for ( int i = 1 ; i * i <= n ; i ++ ) {
		if ( n % i == 0 ) {
			ii ++;
			ton[ii] = i;
		}
	}
	if ( ii == 1 )
		return 1;
	else
		return 0;
}
long long nn;

long long g(long long n, long long m) {
	while (1) {
		n += nn;
		if ( n % m == 0 )
			return n;
	}
}

int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int idx, t;
	cin >> idx >> t;
	while ( t -- ) {
		long long a, b;
		scanf("%lld %lld", &a, &b);
		if ( a < b )
			swap(a, b);
		int ww = a - b;
		if ( a % b == 0 ) {
			printf("%lld\n", a);
			continue;
		}
		if ( ww == 1 ) {
			long long ans1 = a * b;
			printf("%lld\n", ans1);
			continue;
		}
		int bb = f(ww);
		if ( bb ) {
			if ( ww > b ) {
				long long ans2 = ww * 2;
				printf("%lld\n", ans2);
			} else {
				long long ans2 = a * b;
				printf("%lld\n", ans2);
			}
		} else {
			if ( ww > b ) {
				if ( ww % b == 0 ) {
					printf("%lld\n", a);
					continue;
				}
				if ( b * b < ww ) {
					for ( int i = 1 ; i <= ii ; i ++ ) {
						if ( b < ton[i] ) {
							long long ans3 = ww + ton[i];
							printf("%lld\n", ans3);
							break;
						}
					}
				} else {
					for ( int i = ii ; i >= 1 ; i -- ) {
						if ( b < ww / ton[i] ) {
							long long ans3 = ww + ww / ton[i];
							printf("%lld\n", ans3);
							break;
						}
					}
				}
			} else {
				long long gg = b / ww + 1;
				long long bb = gg * ww;
				long long aa = a + bb - b;
				nn = bb;
				long long ans3 = g(bb, aa);
				printf("%lld\n", ans3);

			}
		}
	}
	return 0;
}