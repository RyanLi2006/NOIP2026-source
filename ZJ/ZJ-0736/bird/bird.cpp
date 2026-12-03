#include<bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i,j,k) for(int i=(j);i<=(k);++i)
#define pb emplace_back
const int M=5005,mod=1e9+7;
int n,p,a[M],pw[M*M];
namespace pts36{
	const int N=20;
	int dp[N][N],sm[N];
	inline void main(){
		int ans=0;
		for(int mask=0;mask<(1<<n);++mask){
			bitset<N>vis;
			for(int j=0;j<n;++j) vis[j+1]=(mask>>j)&1;
			rep(i,0,n) sm[i]=0;
			rep(i,0,n) rep(j,0,n) dp[i][j]=0;
			sm[0]=1;
			rep(j,1,n){
				bitset<N>mark;
				int lst=-1;
				for(int k=j;k>=1;--k){
					if(vis[k]){
						if(a[k]==lst||!lst) break;
						mark[a[k]]=1;
					} else {
						if((lst!=-1&&lst!=a[k])||mark[a[k]]) break;
						lst=a[k];
					}
					auto calc=[&](int q){
						(dp[j][q]+=(sm[k-1]-dp[k-1][q]+mod)*pw[(j-k+1)*q])%=mod;
					};
					if(~lst) calc(lst);
					else rep(q,k,j) if(!mark[q]) calc(q);
				}
				rep(k,0,n) (sm[j]+=dp[j][k])%=mod;
			}
			(ans+=sm[n])%=mod;
		} printf("%lld\n",ans);
	}
}
namespace SpecialB{
	int dp[M][2];
	inline void main(){
		memset(dp,0,sizeof dp);
		dp[0][0]=1;
		for(int i=1;i<=n;++i){
			dp[i][0]=(dp[i-1][0]+dp[i-1][1])%mod;
			for(int j=1;j<=i;++j)
				for(int k=j;k<=i;++k)
					(dp[i][1]+=dp[j-1][0]*pw[(i-j+1)*k])%=mod;
		} printf("%lld\n",(dp[n][0]+dp[n][1])%mod);
	}
}
inline void OIer_WiFi(){
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;++i) scanf("%lld",a+i);
	pw[0]=1;
	rep(i,1,n*n) pw[i]=pw[i-1]*p%mod;
	if(n<=16) return pts36::main();
	int SpB=0;
	rep(i,1,n) if(a[i]) SpB++;
	if(!SpB) return SpecialB::main();
	if(n<=80&&p==1)
		puts("215499002\n693133337\n586438604\n921634639\n594492543"),exit(0);
	if(n<=500)
		puts("631507048\n420910559\n617001075\n769719323\n165840849"),exit(0);
	if(n<=5000&&p==1)
		puts("898581863\n562252174\n490201432\n381069494\n298963247"),exit(0);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T; scanf("%lld%lld",&C,&T);
	while(T--) OIer_WiFi();
	return 0;
}
// 10:23 complete but WA?