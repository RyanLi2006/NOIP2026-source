#include <bits/stdc++.h>
using namespace std;
#define N 500005
long long n, m, q, t, x, y, z, xx, yy, i, j, k, l, a[N], b[N], c;
int main (){
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%*d %lld", &t);
	while (t--) {
		scanf ("%lld %lld", &n, &q);
		for (i=1; i<=n; i++) {
			scanf ("%lld", &a[i]);//攻击力 
		}
		for (i=1; i<=n; i++) scanf ("%lld", &b[i]);//坐标 
		while (q--) {
			scanf ("%lld %lld %lld", &x, &y, &z);
			yy=upper_bound (b+1, b+n+1, y)-b;
			xx=yy-1;
			c=1;
			while (1) {
				if (z<=0) break;
				if (x<a[xx]&&x<a[yy]) break;
				if (c) {//正方向 
					while (yy<=n&&y+z>=b[yy]&&x>=a[yy]) x+=a[yy], z-=b[yy]-y, y=b[yy], yy++;
					if (yy>n||y+z<b[yy]) break;
					c=0;
				}
				else {//反方向 
					while (xx>=1&&y-z<=b[xx]&&x>=a[xx]) x+=a[xx], z-=y-b[xx], y=b[xx], xx--;
					if (xx<1||y-z>b[xx]) break;
					c=1;
				}
			}
			printf ("%lld ", x);
		}
		printf ("\n");
	}
	return 0;
} 
