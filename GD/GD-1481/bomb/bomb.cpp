#include <bits/stdc++.h>
using namespace std;
#define N 200005
int n, m, t, i, j, k, l, x, y, ax, by, a[N], b[N], c[N], d[N], g[N], h[N];
long long s, ss;
struct AB {
	int x, y, n;
}w[N+N];
void cun (int x, int y) {
	w[++k].x=x, w[k].y=y;
	w[k].n=h[x], h[x]=k;
}
void dfs2 (int t, long long s) {
	if (t<=0) {
		ss=min (s, ss);
	}
	else {
		int i, j, k, y, xx, yy;
		for (i=1; i<=n; i++) {
			if (g[i]||d[i]) continue;
			k=0;
			xx=yy=0;
			for (j=h[i]; j; j=w[j].n) {
				y=w[j].y;
				if (d[y]==0&&g[y]==0) k++;
				if (g[y]) {
					if (a[y]>xx) yy=xx, xx=a[y];
					else if (a[y]>yy) yy=a[y];
				}
			}
			if (k>1) continue;
			g[i]=1;
			long long ans;
			if (a[i]+xx+yy>b[i]) ans=b[i];
			else ans=a[i]+xx+yy;
			if (ans>s) s=ans;
			dfs2 (t-1, s);
			g[i]=0;
		}
	}
}
void dfs1 (int x, int ax, int by) {
	d[x]++;
	int i, j, k, l, y;
	if (ax==0&&by==0) {
		k=0;
		for (i=1; i<=n; i++) {
			if (d[i]) a[i]=0, k++;
		}
		dfs2 (n-k, 0);
		for (i=1; i<=n; i++) a[i]=c[i];
	}
	else {
		if (ax) {
			for (i=h[x]; i; i=w[i].n) {
				y=w[i].y;
				dfs1 (y, ax-1, by);
			}
		}
		if (by) {
			for (i=1; i<=n; i++) {
				if (d[i]) dfs1 (i, ax, by-1);
			}
		}
	}
	d[x]--;
}
int main (){
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	scanf ("%*d %d", &t);
	while (t--) {
		scanf ("%d %d", &n, &m);
		for (i=1; i<=n; i++) {
			scanf ("%d %d", &a[i], &b[i]);
			c[i]=a[i];
		}
		for (i=1; i<n; i++) {
			scanf ("%d %d", &x, &y);
			cun (x, y);
			cun (y, x);
		}
		for (i=1; i<=m; i++) {
			ss=1e18;
			scanf ("%d %d", &ax, &by);
			for (j=1; j<=n; j++) {
				printf ("%d\n", j);
				dfs1 (j, ax, by);
			}
			printf ("%lld ", ss);
		}
		printf ("\n");
	}
	return 0;
}
