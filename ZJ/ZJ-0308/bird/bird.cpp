#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,TT=1e9+7;
int c,T,n,p,a[maxn],f[maxn][maxn],sum[maxn];
inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)) f^=!(ch^'-'),ch=getchar();
	while( isdigit(ch)){
		ret=(ret<<3)+(ret<<1)+(ch^48);
		ch=getchar();
	}
	return ret*(f-(f^1));
}
int qpow(int x,int y){
	int res=1,w=x;
	while(y){
		if(y&1) res=res*w%TT;
		w=w*w%TT;
		y>>=1;
	}
	return res;
}
void solve(){
	n=read();p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	sum[0]=1;
	for(int i=1;i<=n;i++){
		sum[i]+=sum[i-1]*qpow(p,a[i])%TT;
		for(int j=1;j<=i;j++){
			int l=i-j+1;
			for(int k=j;k<=i;k++) f[i][j]+=sum[j-1]*qpow(k,l)%TT,f[i][j]%=TT;
			sum[i]=(sum[i]+f[i][j])%TT;
		}
	}
	printf("%lld\n",sum[n]);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}