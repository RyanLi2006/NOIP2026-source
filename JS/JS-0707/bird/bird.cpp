#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=1e9+7;
int qpow(int a,int b){
	int ans=1;
	while (b){
		if (b&1) ans=ans*a%M;
		a=a*a%M,b>>=1;
	}
	return ans;
}
namespace sub1{
	using vi=vector<int>;
	const int N=2e5+7,K=47;
	int pw[K],n,m,ans[K];
	bool vis[N];
	int shu(vi vc){
		int t=0;
		for (int i=1;i<=n;++i) t=t*(n+1)+vc[i];
		return t;
	}
	void dfs(vi vc){
		if (vis[shu(vc)]) return ;
		vis[shu(vc)]=1;
		int sum=0;
		for (int i=1;i<=n;++i) sum+=vc[i];
		++ans[sum];
		for (int i=1;i<=n;++i)
			for (int l=1;l<=i;++l){
				vi t=vc;
				for (int j=l;j<=i;++j) t[j]=i;
				for (int r=i;r<=n;++r) t[r]=i,dfs(t);
			}
	}
	void solve(){
		int T;
		scanf("%lld",&T);
		while (T--){
			scanf("%lld%lld",&n,&m),pw[0]=1;
			for (int i=1;i<=n*n;++i)
				pw[i]=pw[i-1]*m%M;
			memset(vis,0,sizeof vis),memset(ans,0,sizeof ans);
			vi vc(1,0);
			for (int i=1,x;i<=n;++i)
				scanf("%lld",&x),vc.push_back(x);
			dfs(vc);
			// for (int i=n;i<=n*n;++i)
			// 	printf("%-4lld",ans[i]);
			// puts("");
			int sum=0;
			for (int i=0;i<=n*n;++i)
				(sum+=ans[i]*pw[i]%M)%=M;
			printf("%lld\n",sum);
		}
		exit(0);
	}
}
namespace sub2{
	const int N=27,M=(1<<16)+7;
	int f[M][N*N];
	void solve(){
		int T;
		scanf("%lld",&T);
		while (T--){
			int n,m;
			scanf("%lld%lld",&n,&m);
			memset(f,0,sizeof f),f[0][0]=1;
			for (int i=0;i<(1<<n);++i)
				for (int s=0;s<=n*n;++s)
					for (int j=1;j<=n;++j){
						
					}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int ID;
	scanf("%lld",&ID);
	if (ID<=2) sub1::solve();
	if (ID<=9) sub2::solve();
	return 0;
}