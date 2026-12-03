#include <bits/stdc++.h>
using namespace std;
const int N = 9, M = 500050, K = 55, mo = 1e9+7;
int n, m, i, j, k, ans, a[N], f[M], e[K];
void dfs(int *a){
	int i, k = 0;
	for(i=1; i<=n; i++) k = k*7+a[i];
	if(f[k]) return;
	f[k] = 1;
	for(k=0, i=1; i<=n; i++) k += a[i];
	ans = (ans+e[k])%mo;
	int l, r, b[N];
	for(i=1; i<=n; i++) b[i] = a[i];
	for(i=1; i<=n; i++){
		for(l=1; l<=i; l++){
			for(r=l; r<=n; r++){
				b[r] = i;
				if(r >= i) dfs(b);
			}
			for(r=l; r<=n; r++) b[r] = a[r];
		}
	}
}
void work(){
	memset(f, 0, sizeof(f));
	scanf("%d%d", &n, &m);
	for(e[0]=i=1; i<K; i++) e[i] = 1ll*e[i-1]*m%mo;
	for(ans=0, i=1; i<=n; i++) scanf("%d", a+i);
	dfs(a);
	printf("%d\n", ans);
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while(T--) work();
	return 0;
}
