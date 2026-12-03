#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define F first
#define S second
#define mkp make_pair
#define vi vector<int>
#define psb push_back
#define ls(p) (p<<1)
#define rs(p) ((p<<1)|1)
#define lb(x) ((x)&(-x))
const int N=5050,SIT=75536,inf=100000000000001000ll,mod=1e9+7;
int c,T,n,P;
int f[N],a[N],Ff[N],sumf[N];
int dp[22][SIT];
int maxw[SIT],ppc[SIT]; 
int qpow(int x,int y){
	int sum=1;
	while(y){
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;y>>=1; 
	}return sum;
}
int sum[22][SIT],rsum[SIT];
int g[22];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	system("fc /n bird.ans bird.out");return 0;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;f[0]=Ff[0]=sumf[0]=1;
	while(T--){
		cin>>n>>P;
		for(int i=1;i<=5000;i++){
			f[i]=f[i-1]*P%mod;
			Ff[i]=qpow(f[i],mod-2);
			sumf[i]=(sumf[i-1]+f[i])%mod;
		}
		for(int i=1;i<=n;i++) cin>>a[i];
		int Sit=(1<<n)-1;
		maxw[0]=0;
		for(int i=1;i<=Sit;i++) maxw[i]=32-__builtin_clz(i),ppc[i]=ppc[i-lb(i)]+1;
		dp[0][0]=1;rsum[0]=1;
		for(int i=1;i<=n;i++){
//			for(int res=0;res<(1<<(i-1));res++){
//				dp[i][res]=
//				cerr<<i<<" "<<res<<" "<<dp[i][res]<<"???\n";
//			}
			for(int res=0;res<(1<<(i-1));res++){
				for(int nres=res;;nres=(res&(nres-lb(res)))){
					int vv=f[i*(ppc[res]-ppc[nres])]*dp[i-1][res]%mod;
//					if(i==2)cerr<<res<<" "<<nres<<" "<<vv<<" "<<sumf[i]-sumf[maxw[res]]<<"???????\n";
					dp[i][nres]=(dp[i][nres]+vv*(sumf[i]-sumf[maxw[res]]+mod))%mod;
					dp[i][nres+(1<<(i-1))]=(dp[i][nres+(1<<(i-1))]+vv)%mod;
					if(nres==0) break;
				}
//				int vv=rsum[res]*qpow(qpow(P,i*ppc[res]),mod-2)%mod;
//				dp[i][res+(1<<(i-1))]=(dp[i][res+(1<<i-1)]+vv)%mod;
//				dp[i][res]=(vv*(sumf[i]-sumf[maxw[res]]+mod)%mod); 
			}
			for(int j=1;j<i;j++){
				dp[i][(1<<(i-1))]=(dp[i][(1<<(i-1))]+g[j])%mod;
				g[j]=g[j]*(sumf[i]-sumf[j])%mod;
			}
			if(a[i]==0){
				g[i]=dp[i-1][0];
				for(int j=1;j<i;j++) g[i]=(g[i]+g[j])%mod;
			}
		}
		int ans=dp[n][0];
		for(int i=1;i<=n;i++) ans=(ans+g[i])%mod;
		cout<<ans<<"\n";
//		cerr<<g[3]<<" "<<dp[2][0]<<"???\n";
//		cerr<<dp[1][0]<<" "<<dp[1][1]<<" "<<dp[2][0]<<" "<<dp[2][1]<<"???\n";
		for(int i=1;i<=n;i++){g[i]=0;
			for(int res=0;res<(1<<n);res++){
				dp[i][res]=0;
			}
		}
	}
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2

0 1
3 1
2 1 0

0 1
2 1
2 1
*/
