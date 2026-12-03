#include <bits/stdc++.h>
using namespace std;
long long mi (long long x, long long y) {
	if (y==0) return 1;
	else if (y==1) return x;
	else {
		long long z=mi (x, y/2);
		z%=M;
		if (y%2) return z*z%M*x%M;
		else return z*z%M;
	}
}
void dfs (int k) {
	int i, j, k, l;
	if (k>n) {
		for (i=1; i<=n; i++) {
			if (b[i]==a[i]) continue;
			
		}
	}
	else {
		if (a[k]<1||a[k]>n) {
			d[k]=a[k];
			dfs (k+1);
		}
		for (i=1; i<=n; i++) {
			d[k]=i;
			continue;
		}
	}
}
int main (){
//	freopen ("bird.in", "r", stdin);
//	freopen ("bird.out", "w", stdout);
	scanf ("%*d %d", &t);
	while (t--) {
		s=0;
		scanf ("%d %lld", &n, &m);
		for (i=1; i<=n; i++) scanf ("%d", &a[i]);
		dfs (1);
	}
	return 0;
}
