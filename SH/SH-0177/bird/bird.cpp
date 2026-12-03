#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=505,modn=1e9+7;
ll c,t,n,p,a[N],dp[N][N],powp[N*N],sum[N];
inline ll read(){
	ll xx=0,sta=1;char cc=getchar();
	while(cc<'0'||cc>'9'){if(cc=='-')sta=-1;cc=getchar();}
	while(cc>='0'&&cc<='9'){xx=xx*10+cc-'0';cc=getchar();}
	return xx*sta;
}
inline void write(ll xx){
	if(xx<0){putchar('-');xx=llabs(xx);}
	if(xx>9) write(xx/10);
	putchar(xx%10+'0');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();powp[0]=1;
	while(t--){
		n=read();p=read();
		ll ans=0;
		for(ll i=1;i<250005;i++) powp[i]=powp[i-1]*p%modn;
		for(ll i=1;i<=n;i++) a[i]=read();
		memset(dp,0,sizeof(dp));
		memset(sum,0,sizeof(sum));
		dp[1][1]=p;
		if(a[1]!=1) dp[1][a[1]]=powp[a[1]];
		ll temp1=powp[a[1]];
		for(ll i=0;i<=n;i++) sum[1]=(sum[1]+dp[1][i])%modn;
		for(ll i=2;i<=n;i++){
			for(ll x=1;x<=i;x++){
				for(ll l=1;l<=x;l++){
					ll temp=(sum[l-1]-dp[l-1][x]+modn)%modn;
					if(l-1==0) temp=1;
					dp[i][x]=(dp[i][x]+temp*powp[(i-l+1)*x%modn]%modn)%modn;
				}
			}
			for(ll j=0;j<=n;j++) sum[i]=(sum[i]+dp[i][j])%modn;
		}
		write(sum[n]);
		putchar('\n');
	}
	return 0;
}
