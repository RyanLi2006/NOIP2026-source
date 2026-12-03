#include<bits/stdc++.h>
#define ll long long
#define N 81
#define INF 1e18
#define mod 1000000007
using namespace std;
ll c,t,n,p,a[N],ans,dp[N][N*N],ndp[N][N*N],sum[N][N*N];
ll read(){
	ll x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
ll qpow(ll x,ll y){
	ll res=1;
	while(y>0){
		if(y&1) res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		ndp[0][0]=sum[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=i*i;j++) dp[0][j]=sum[i][j]=0;
			if(a[i]==0){
				for(int k=0;k<=i*i;k++){
					for(int j=0;j<i;j++) dp[0][k]=(dp[0][k]+ndp[j][k])%mod;
					sum[i][k]=(sum[i][k]+dp[0][k])%mod;
				}
			}
			for(int j=1;j<=i;j++)
			for(int k=j;k<=i*i;k++){
				dp[j][k]=0;
				for(int l=(j==i)?0:j;l<i;l++){
					if(k<(i-l)*j) continue;
					dp[j][k]=(dp[j][k]+sum[l][k-(i-l)*j])%mod;
				}
				sum[i][k]=(sum[i][k]+dp[j][k])%mod;
			}
			for(int j=0;j<=i;j++)
			for(int k=0;k<=i*i;k++) ndp[j][k]=dp[j][k];
		}
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n*n;j++) ans=(ans+qpow(p,j)*dp[i][j]%mod)%mod;
		write(ans);
		putchar('\n');
		ans=0;
	}
	return 0;
} 
