#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=5e3+5,mod=1e9+7;
int C,T,p,dp[21][21][1000];
int n,hs,sum,tong[50000];
int col[N],b[N],a[N],bb[N*N];
void sss(){
	int hs=0,sum=0;
	for(int i=1;i<=n;++i)hs=hs*7+b[i],sum+=b[i];
	if(!bb[hs])
		bb[hs]=1,++tong[sum];
}
void dfs(int x){
	if(x==n+1){
		sss();
		return ;
	}
	int ff[10];
	for(int i=1;i<=n;++i)ff[i]=b[i];
	for(int i=1;i<=n;++i)
	if(!col[i]){
		col[i]=1;
		for(int l=1;l<=i;++l)
		for(int r=i;r<=n;++r){
			for(int k=l;k<=r;++k)b[k]=i;
			dfs(x+1);
			for(int k=l;k<=r;++k)b[k]=ff[k];
		}
		dfs(x+1);
		col[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	dd(C),dd(T);
	while(T--){
		dd(n),dd(p);
		for(int i=1;i<=n;++i)dd(a[i]),b[i]=a[i];
		if(C<=2){
			for(int i=0;i<=1000000;++i)
			bb[i]=tong[i]=0;
			dfs(1);
			long long ans=0,mul=1;
			for(int i=0;i<=n*n;++i){
				ans=(ans+tong[i]*mul)%mod;
				mul=mul*p%mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		
		for(int i=1;i<=n;++i)
		for(int j=1;j<=n;++j)
		for(int k=1;k<=n*n;++k)
		dp[i][j][k]=0;
		
		dp[0][1][0]=1;
		for(int i=1;i<=n;++i)
		for(int j=1;j<=n;++j)
		for(int k=1;k<=n*n;++k)
		for(int l=1;l<=j;++l)
		dp[i][j][k]=(dp[i-1][l][k-j]+dp[i][j][k])%mod;
//		cout<<dp[3][3][8]<<'\n';
		long long ans=0,mul=1;
		for(int i=1;i<=n*n;++i){
			for(int j=1;j<=n;++j)
			ans=(ans+dp[n][j][i]*mul)%mod;
			mul=mul*p%mod;
		}
		cout<<ans<<'\n';
	}
}
