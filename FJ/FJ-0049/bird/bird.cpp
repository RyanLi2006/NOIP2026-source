#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;

int c, TAT;
int n, p, poww[5002], a[5002];
int f[2000002];
int posl[5002], ltot, posr[5002], rtot;

int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	scanf("%d%d",&c,&TAT);
	
	while(TAT--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		poww[0] = 1;
		for(int i=1;i<=n;i++) poww[i] = 1ll * poww[i-1] * p % mod;
		for(int i=0;i<(1<<n);i++) f[i] = 0;
		f[0] = 1;
		int Ans = 0;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if((i >> (j-1)) & 1) continue;
				ltot = 0, rtot = 0;
				for(int k=1;k<=n;k++){
					if((i >> (k-1)) & 1) continue;
					if(k <= j) posl[++ltot] = k;
					if(k >= j) posr[++rtot] = k;
				}
				int S1 = 0, val = 1;
				for(int x=ltot;x>=1;x--){
					S1 = S1 | (1 << (posl[x]-1));
					val = 1ll * val * poww[j] % mod;
					if(!(x == 1 || a[posl[x-1]] != j)) continue;
					int S2 = S1;
					int val2 = val;
					for(int y=1;y<=rtot;y++){
						S2 = S2 | (1 << (posr[x]-1));
						if(y != 1) val2 = 1ll * val2 * poww[j] % mod;
						if(!(y == rtot || a[posr[y+1]] != j)) continue;
						f[i | S2] = (f[i | S2] + 1ll * f[i] * val2 % mod) % mod;
					}
				}
			}
			int val = 1;
			for(int j=1;j<=n;j++){
				if((i >> (j-1)) & 1) continue;
				val = 1ll * val * poww[a[j]] % mod;
			}
			Ans = (Ans + 1ll * val * f[i] % mod) % mod;
		}
		printf("%d\n",Ans);
	}
	
	return 0;
}
