#include<bits/stdc++.h>
using namespace std;
#define int long long
int mod=1e9+7,ans=0,n,m,aa[1000001],vis[11][11][11];
int summ[101][100001],f[81][81][6401],sum[1000001],a[1000001];
int quickpow(int a,int b){
	int res=1;
	while(b){
		if(b%2==1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
void dfs(int step){
	if(step==n+1&&vis[a[1]][a[2]][a[3]]==0){
		int res=0;
		for(int i=1;i<=n;i++){
			res+=a[i];
		}
		vis[a[1]][a[2]][a[3]]=1;
		ans+=quickpow(m,res);
		return;
	}
	for(int l=1;l<=step;l++){
		for(int r=step-1;r<=n;r++){
			for(int k=l;k<=r;k++) aa[k]=a[k];
			for(int k=l;k<=r;k++) a[k]=step;
			dfs(step+1);
			for(int k=l;k<=r;k++) a[k]=aa[k];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)vis[i][j][k]=0;
		dfs(1);
//		for(int i=0;i<=n;i++) f[0][i][0]=1,summ[0][0]=1;
//		for(int i=1;i<=n;i++){//第几个 
//			for(int j=0;j<=n;j++){//取什么 
//				for(int k=j;k<=n*n;k++){//众和 
//					f[i][j][k]+=summ[i-1][k-j]; 
//					f[i][j][k]%=mod;
//					summ[i][k]+=f[i][j][k];
//				}
//			}
//		}
//		int ans=0;
//		for(int k=0;k<=n*n;k++){
//			int sum=0;
//			for(int j=1;j<=n;j++){
//				sum+=f[n][j][k];
//			}
//			ans+=quickpow(m,sum);
//			ans%=mod;
//		}
		printf("%lld\n",ans);
	}
	return 0;
}
