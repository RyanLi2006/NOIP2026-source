#include<bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
int n,p,a[5005],pw[5005];
void Add(int &a,int b){(a+=b)%=Mod;}
namespace sub0{
	int b[10],ans,c[10];
	void Cov(int l,int r){
		if (l>r) swap(l,r);
		--c[r+1];++c[l];
	}
	void dfs(int u){
		if (u>n){
			bool flg=0;
			for(int i=0;i<=n;++i) c[i]=0;
			for(int w=1;w<=n;++w) for(int i=1;i<=n;++i)	if (b[i]!=a[i]||c[i]) Cov(i,b[i]);
			for(int i=1;i<=n;++i) c[i]+=c[i-1];
			for(int i=1;i<=n;++i){
				if (c[i]==0) continue;
				int j=i;while(j<=n&&c[j]) ++j;
				for(int l=i;l<j;++l) for(int r=l+1;r<j;++r) if (b[r]<=l&&b[l]>=r) flg=1;
				i=j-1;
				if (flg) break;
			}
			if (!flg){
				int cur=1;
				for(int i=1;i<=n;++i) cur=1ll*cur*pw[b[i]]%Mod;
				Add(ans,cur);
			}
			return ;
		}
		if (a[u]==0){b[u]=0;dfs(u+1);}
		for(int i=1;i<=n;++i){b[u]=i;dfs(u+1);}
	}
	void work(){ans=0;dfs(1);printf("%d\n",ans);}
}
namespace sub1{
	int dp[505][505],f[5005];
	void work(){
		for(int i=1;i<=n;++i) for(int j=1;j<=n;++j) dp[i][j]=0;
		for(int i=1;i<=n;++i) dp[i][i]=pw[i];
		for(int len=2;len<=n;++len){
			for(int l=1,r=len;r<=n;++l,++r){
				f[l]=pw[r];
				for(int i=l+1;i<=r;++i){
					f[i]=1ll*f[i-1]*pw[r]%Mod;
					for(int j=l+1;j<=i;++j) Add(f[i],1ll*dp[j][i]*f[j-1]%Mod);
				}
				dp[l][r]=f[r];
				f[l-1]=1;
				for(int i=l;i<r;++i){
					f[i]=1ll*f[i-1]*pw[l]%Mod;
					for(int j=l;j<i;++j) Add(f[i],1ll*dp[j][i]*f[j-1]%Mod);
				}
				Add(dp[l][r],1ll*f[r-1]*pw[l]%Mod);
				for(int x=l+1;x<r;++x){
					f[l]=pw[x];
					for(int i=l+1;i<r;++i){
						f[i]=1ll*f[i-1]*pw[x]%Mod;
						for(int j=l;j<i;++j) Add(f[i],1ll*dp[j][i]*f[j-1]%Mod);
					}
					Add(dp[l][r],1ll*f[r-1]*pw[x]%Mod);
				}
			}
		}
		f[0]=1;
		for(int i=1;i<=n;++i){
			f[i]=f[i-1];
			for(int j=1;j<=i;++j) Add(f[i],1ll*dp[j][i]*f[j-1]%Mod);
		}
		printf("%d\n",f[n]);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);pw[0]=1;
		for(int i=1;i<=n;++i) pw[i]=1ll*pw[i-1]*p%Mod;
		for(int i=1;i<=n;++i) scanf("%d",a+i);
		if (c==1||c==2) sub0::work();
		if (c==4||c==5||c==10) sub1::work();
	}
	return 0;
}
