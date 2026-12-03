#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	char ch = gc();
	int f = 1;
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
const int MOD = 1e9 + 7;
int c,T,n,p;
int a[5010],fac[25000010],s[25000010];
int f[5010][5010],g[5010],h[5010];
bool v[1000010];
void dfs(int u){
	if(v[u]) return;
	v[u] = 1;
	int x = u;
	int b[10];
	for(int i = n; i >= 1; i--) b[i] = x % (n + 1),x /= (n + 1);
	for(int l = 1; l <= n; l++){
		for(int r = l; r <= n; r++){
			for(int p = l; p <= r; p++){
				for(int i = 1; i <= n; i++) a[i] = b[i];
				for(int i = l; i <= r; i++) a[i] = p;
				int vv = 0;
				for(int i = 1; i <= n; i++) vv = vv * (n + 1) + a[i];
				dfs(vv);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(p);
		fac[0] = 1;
		for(int i = 1; i <= n * n; i++) fac[i] = fac[i - 1] * p % MOD;
		s[0] = 0;
		for(int i = 1; i <= n * n; i++) s[i] = (s[i - 1] + fac[i]) % MOD;
		for(int i = 1; i <= n; i++) read(a[i]);
		if(c <= 2){
			int ALL = 1;
			for(int i = 1; i <= n; i++) ALL *= (n + 1);
			for(int i = 0; i < ALL; i++) v[i] = 0;
			int tmp = 0;
			for(int i = 1; i <= n; i++) tmp = tmp * (n + 1) + a[i];
			dfs(tmp);
			int ans = 0;
			for(int s = 0; s < ALL; s++){
				if(!v[s]) continue;
				int x = s;
				int sum = 0;
				for(int i = n; i >= 1; i--) a[i] = x % (n + 1),x /= (n + 1),sum += a[i];
				(ans += fac[sum]) %= MOD;
			}
			printf("%lld\n",ans);
			continue;
		}
		f[0][0] = 1,g[0] = 1;
		for(int k = 1; k <= n; k++){
			f[k][0] = 1;
			for(int i = 1; i <= k; i++){
				f[k][i] = s[k] * f[k][i - 1] % MOD;
				for(int j = 1; j < i; j++) (f[k][i] -= f[k][j - 1] * s[k] % MOD * s[j] % MOD * g[i - j - 1] % MOD * fac[(i - j - 1) * j] % MOD) %= MOD;
				for(int j = 1; j < i; j++) (f[k][i] += f[k][j - 1] * s[i - 1] % MOD * s[j] % MOD * g[i - j - 1] % MOD * fac[(i - j - 1) * j] % MOD) %= MOD;
			}
			g[k] = f[k][k];
		}
		if(c == 3){
			printf("%lld\n",(g[n] % MOD + MOD) % MOD);
			continue;
		}
		h[0] = 1;
		for(int i = 1; i <= n; i++){
			h[i] = g[i];
			for(int j = 1; j <= i; j++){
				(h[i] += h[j - 1] * g[i - j] % MOD * fac[(i - j) * j]) %= MOD;
			}
		}
		printf("%lld\n",(h[n] % MOD + MOD) % MOD);
	}
	return 0;
}
