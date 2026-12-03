#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5005, M=1e6+5, Mod=1e9+7;
int c, t, n, p, a[N], hh, tt;
ull ans, base[35];
vector<int> q[M];
bool vis[M];

inline ull qpow(ull d, int z){
	ull res = 1;
	for(int i=0; z; ++i, z>>=1)
		if(z & 1) res = res*base[i]%Mod;
	return res;
}
inline void bfs(){
	vector<int> u(n+1), v(n+1);
	int h=0, s=0; hh=1, tt=0;
	for(int i=1; i<=n; ++i){
		h = h*(n+1)+a[i]; s+=a[i];
		u[i] = a[i];
	}
	vis[h] = true; q[++tt] = u;
	ans += qpow(p,s);
	if(ans >= Mod) ans -= Mod;
	while(hh <= tt){
		v = u = q[hh++];
		for(int i=1; i<=n; ++i)//枚举每一次更新 
			for(int j=i; j<=n; ++j){
				for(int k=i; k<=j; ++k){
					for(int l=i; l<=j; ++l)
						v[l] = k;
					h = s = 0;
					for(int l=1; l<=n; ++l){
						h = h*(n+1)+v[l];
						s += v[l];
					}
					if(!vis[h]){
						vis[h] = true; q[++tt] = v;
						ans += qpow(p,s);
						if(ans >= Mod) ans -= Mod;
					}
				}
				for(int k=i; k<=j; ++k)
					v[k] = u[k];
			}	
	}
	for(int i=1; i<=tt; ++i){
		h = 0;
		for(int j=1; j<=n; ++j){
			h = h*(n+1)+q[i][j];
		}
		vis[h] = false;
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &p);
		base[0] = p;//预处理2的幂次的p 
		for(int i=1; i<=30; ++i)
			base[i] = base[i-1]*base[i-1]%Mod;
		for(int i=1; i<=n; ++i) scanf("%d", a+i);
		ans = 0;
		bfs();
		printf("%llu\n", ans);
	}
	return 0;
}
