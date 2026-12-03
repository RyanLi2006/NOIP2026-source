#include <bits/stdc++.h>
using namespace std;
const int N = 500050, M = 21;
int n, m, i, j, k, x, l, r, pl, pr, pq, fx, a[N], X[N], f[N][M], g[N][M];
long long z, c, pz, pc, s[N];
long long read(){
	long long res = 0, f = 1;
	char c = getchar();
	while(c!='-' && (c<'0' || c>'9')) c = getchar();
	if(c == '-') f = -1, c = getchar();
	while('0'<=c && c<='9') res = res*10+(c^48), c = getchar();
	return f*res;
}
void work(){
	n = read(), m = read();
	for(i=1; i<=n; i++) a[i] = read(), f[i][0] = g[i][0] = a[i], s[i] = s[i-1]+a[i];
	for(i=1; i<=n; i++){
		for(j=1; 1<<j<=i; j++) f[i][j] = max(f[i][j-1], f[i-(1<<j-1)][j-1]);
	}
	for(i=n; i>=1; i--){
		for(j=1; i+(1<<j)-1<=n; j++) g[i][j] = max(g[i][j-1], g[i+(1<<j-1)][j-1]);
	}
	for(i=1; i<=n; i++) X[i] = read();
	while(m--){
		z = read(), x = read(), c = read();
		r = lower_bound(X+1, X+n+1, x) - X, l = r-1;
		if(r > n){
			printf("%lld%c", z, " \n"[!m]);
			continue;
		}
		c -= X[r]-x;
		if(c < 0){
			printf("%lld%c", z, " \n"[!m]);
			continue;
		}
		for(pq=0, fx=i=1; i<=32; i++){
			pl = l, pr = r, pz = z, pc = c;
			if(fx&1){
				for(j=M-1; j>=0; j--){
					if(r+(1<<j)-1 > n) continue;
					if(g[r][j] <= z) r += 1<<j;
				}
				if(r != pr){
					z += s[r-1]-s[pr-1];
					c -= X[r-1]-X[pr];
					if(c < 0){
						j = upper_bound(X+1, X+n+1, X[pr]+pc) - X - 1;
						z = pz+s[j]-s[pr-1];
						break;
					}
					if(r > n) break;
					c -= X[r]-X[r-1];
					if(c < 0) break;
				}
				if(z < a[r]) fx ^= 1, c -= X[r]-X[l];
				if(c < 0) break;
			}
			else{
				for(j=M-1; j>=0; j--){
					if(l-(1<<j)+1 < 1) continue;
					if(f[l][j] <= z) l -= 1<<j;
				}
				if(pl != l){
					z += s[pl]-s[l];
					c -= X[pl]-X[l+1];
					if(c < 0){
						j = lower_bound(X+1, X+n+1, X[pl]-pc) - X;
						z = pz+s[pl]-s[j-1];
						break;
					}
					if(l < 1) break;
					c -= X[l+1]-X[l];
					if(c < 0) break;
				}
				if(z < a[l]) fx ^= 1, c -= X[r]-X[l];
				if(c < 0) break;
			}
			if(l==pl && r==pr) pq++;
			else pq = 0;
			if(pq == 2) break;
		}
		printf("%lld%c", z, " \n"[!m]);
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while(T--) work();
	return 0;
}
