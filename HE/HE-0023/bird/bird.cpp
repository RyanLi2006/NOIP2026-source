#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(u) ((u)<<1)
#define rs(u) ((u)<<1|1)
const int N=550,MOD=1e9+7;
inline int ksm(int a,int k,const int &MOD){
	int ans=1;
	while(k){
		if(k&1) ans=ans*a%MOD;
		a=a*a%MOD;
		k>>=1;
	}return ans;
}
int n,p,a[N];
int g[N][N][N],h[N],f[N];
inline void add(int &x,int y){
	x=(x+y)%MOD;
}
inline int calc(int l,int r){
	if(l>r) return 1;
	return ksm(ksm(p,l-1,MOD),r-l+1,MOD)*h[r-l+1];
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int testid,T;cin >> testid >> T;
	while(T--){
		cin >> n >> p;
		for(int i=1;i<=n;i++) cin >> a[i];
		g[0][0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=i;j++){
				for(int k=0;k<=i;k++){
					g[i][j][k]=0;
				}
			}
			for(int j=0;j<i;j++){
				for(int k=0;k<i;k++){
					for(int s=0;s<=j;s++){
						add(g[i][j-s+1][i],g[i-1][j][k]*ksm(i,s,MOD)%MOD);
					}
					for(int s=k+1;s<=i;s++){
						add(g[i][j][k],g[i-1][j][k]*s%MOD);
					}
				}
			}
		}
		h[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				add(h[i],g[i][0][j]);
			}
		}
		f[0]=1;
		for(int i=1;i<=n+1;i++){
			f[i]=0;
			for(int j=0;j<i;j++){
				add(f[i],f[j]*calc(j+1,i-1));
			}
		}
		cout << f[n+1]/2 << '\n';
	}



  return 0;
}

