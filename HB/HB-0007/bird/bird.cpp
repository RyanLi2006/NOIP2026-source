#include<bits/stdc++.h>
#define lowbit(x) ((x)&(-(x)))
using namespace std;const int N=20,M=(1<<16),T=1e6,mod=1e9+7;
int n,p,ans,DP[N][N][N*N],lg[M],a[N],b[N],bas[N*N],dp[N][M],f[N][M];bool book[T];
inline void dfs(int S) {
	if(book[S])return;book[S]=true;
	int sum=0,a[7],b[7];
	for(int i=n;i>=1;i--) {
		b[i]=S%7;S/=7;sum+=b[i];
	}
	ans=(ans+bas[sum])%mod;
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int x=l;x<=r;x++) {
				for(int i=1;i<l;i++)a[i]=b[i];
				for(int i=r+1;i<=n;i++)a[i]=b[i];
				for(int i=l;i<=r;i++)a[i]=x;int T=0;
				for(int i=1;i<=n;i++)T=T*7+a[i];dfs(T);
			}
	return;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	lg[0]=-1;for(int i=1;i<M;i++)lg[i]=lg[i>>1]+1;
	int c,T;scanf("%d %d",&c,&T);
	for(;T--;) {
		scanf("%d %d",&n,&p);for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		bas[0]=1;for(int i=1;i<=n*n;i++)bas[i]=1ll*bas[i-1]*p%mod;
		if(n<=6) {
			ans=0;memset(book,0x00,sizeof(book));
			int S=0;for(int i=1;i<=n;i++)S=(S*7+a[i]);
			dfs(S);printf("%d\n",ans);continue;
		}
		memset(dp,0x00,sizeof(dp));memset(f,0x00,sizeof(f));f[0][0]=1;
		for(int i=1;i<=n;i++) {
			int X=(1<<(i-1));
			for(int lasa=0;lasa<i;lasa++) {
				//a_i->i
				if(a[i]<=lasa)dp[i][0]=(dp[i][0]+1ll*f[lasa][0]*bas[a[i]])%mod;
				for(int S=0;S<X;S+=(1<<lasa)) {
					if(!f[lasa][S])continue;
					//left->i
					int sum=0,lim=max(lg[lowbit(S)]+2,lasa+1);
					for(int j=lim;j<i;j++)sum=(sum+bas[j])%mod;
					dp[lasa][S]=(dp[lasa][S]+1ll*f[lasa][S]*sum)%mod;
					//right->i
					dp[lasa][S|X]=(dp[lasa][S|X]+f[lasa][S])%mod;
					f[lasa][S]=0;
				}
			}
			for(int lasa=0;lasa<=i;lasa++) {
				//i->left
				for(int S=0;S<X+X;S+=(1<<lasa)) {
					if(!dp[lasa][S])continue;
					f[lasa][S]=(f[lasa][S]+dp[lasa][S])%mod;
					for(int T=S;T;T=((T-1)&S)) {
						int t=__builtin_popcount(T);
						f[lasa][S^T]=(f[lasa][S^T]+1ll*dp[lasa][S]*bas[i*t])%mod;
					}
					dp[lasa][S]=0;
				}
			}
		}
		int ans=0;
		for(int lasa=0;lasa<=n;lasa++)
			ans=(ans+f[lasa][0])%mod;
		printf("%d\n",ans);
	}
	return 0;
}
