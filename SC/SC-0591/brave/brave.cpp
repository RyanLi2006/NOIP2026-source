#include <bits/stdc++.h>
using namespace std;

int c, t, x[500010], n, q;
long long a[500010], ti[500010][30], po[150010][30];

int main (){
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%d%d", &c, &t);
	while (t--){
		scanf ("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf ("%d", &x[i]);
		while (q--){
			long long b, y, r;
			scanf ("%lld%lld%lld", &b, &y, &r);
			int L = 0, R = 1;
			for (int i = 1; i <= n; i++){
				if (x[i] <= y)
					L = i;
				if (x[i] >= y){
					R = i;
					break ;
				}
			}
			if (y > x[n]){
				printf ("%lld ", b);
				continue ;
			}
			r -= x[R] - y;
			y = x[R];
			if (r < 0){
				printf ("%lld ", b);
				continue ;
			}
			while (true){
				while (a[R] <= b && R <= n){
					if (x[R] - y <= r){
//						cout << y << ' ' << b << ' ' << r << endl;
						r -= (x[R] - y), b += a[R], y = x[R++];
//						cout << y << ' ' << b << ' ' << r << endl;
					}
					else{
						break ;
					}
				}
//				cout << y << ' ' << b << ' ' << r << endl;
				if (R > n || y - x[L] > r){
					printf ("%lld ", b);
					break ;
				}
				r -= (y - x[L]);
				y = x[L];
				if (b < a[L]){
					printf ("%lld ", b);
					break ;
				}
				while (a[L] <= b && L >= 1){
					if (y - x[L] <= r){
//						cout << y << ' ' << b << ' ' << r << endl;
						r -= (y - x[L]), b += a[L], y = x[L--];
					}
					else{
//						cout << y << ' ' << b << ' ' << r << endl;
						break ;
					}
				}
//				cout << y << ' ' << b << ' ' << r << endl;
				if (L < 1 || x[R] - y > r){
					printf ("%lld ",b);
					break ;
				}
				r -= (x[R] - y);
				y = x[R];
				if (b < a[R]){
					printf ("%lld ", b);
					break ;
				}
			}
		}
		printf ("\n");
	}
	return 0;
}