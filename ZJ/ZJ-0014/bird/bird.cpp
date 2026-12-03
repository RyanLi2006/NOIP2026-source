#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
int n,p,a[5005],pw[5005],sum[5005];
int dp[5005][5005],f[5005][5005],dp1[5005][5005],dp2[5005][5005];
void add(int &u,ll v){u=(u+v)%mod;}
int F(int l,int r){return (sum[r]-sum[l-1]+mod)%mod;}
namespace solve1{
	int b[10],res;
	void dfs(int u){
		if(u==n+1){
			int tag[10];memset(tag,0,sizeof(tag));
			for(int c=1;c<=n;c++){
				for(int i=1;i<=n;i++){
					if(b[i]<=i){
						int flag=0;
						for(int j=b[i];j<i;j++) if(!tag[j]){flag=1;break;}
						if(!flag) tag[i]=1;
					}
				}
				for(int i=n;i>=1;i--){
					if(b[i]>i){
						int flag=0;
						for(int j=i+1;j<=b[i];j++) if(!tag[j]){flag=1;break;}
						if(!flag) tag[i]=1;
					}
				}
			}
			for(int i=1;i<=n;i++) if(!tag[i]&&b[i]!=a[i]) return;
			int tmp=1;
			for(int i=1;i<=n;i++) tmp=1ll*tmp*pw[b[i]]%mod;
			res=(res+tmp)%mod;
			return;
		}
		for(int i=0;i<=n;i++) b[u]=i,dfs(u+1);
	}
	void solve(){
		res=0,dfs(1),cout<<res<<"\n";
	}
}
void solve(){
	cin>>n>>p,pw[0]=1;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pw[i]=1ll*pw[i-1]*p%mod;
	if(n<=6){
		solve1::solve();
		return;
	}
	sum[0]=1;
	for(int i=1;i<=n;i++) sum[i]=(sum[i-1]+pw[i])%mod;
	for(int len=1;len<=n;len++){
		for(int i=1,j=len;j<=n;i++,j++){
			if(i==j){
				f[i][j]=0;
				dp1[i][j]=pw[i],dp2[i][j]=0;
				dp[i][j]=pw[i];
				if(a[i]!=i) add(dp[i][j],pw[a[i]]);
				continue;
			}
			f[i][j]=0;
			for(int k=i;k<j;k++){
				add(f[i][j],1ll*(dp1[i][k]+dp2[i][k])*(1ll*dp1[k+1][j]+dp2[k+1][j]+f[k+1][j]));
			}
			dp1[i][j]=1ll*(dp1[i+1][j]+dp2[i+1][j])*F(i+1,j)%mod;
			for(int k=i+2;k<=j;k++){
				add(dp1[i][j],1ll*(1ll*dp1[i+1][k-1]+dp2[i+1][k-1]+f[i+1][k-1])*(dp1[k][j]+dp2[k][j])%mod*F(k,j));
			}
			dp2[i][j]=(1ll*dp2[i][j-1]*F(i,j-1)+1ll*dp1[i][j-1]*pw[i])%mod;
			for(int k=i;k<=j-2;k++){
				add(dp2[i][j],(1ll*dp2[i][k]*F(i,k)+1ll*dp1[i][k]*pw[i])%mod*(1ll*dp1[k+1][j-1]+dp2[k+1][j-1]+f[k+1][j-1]));
			}
			dp[i][j]=(1ll*dp1[i][j]+dp2[i][j]+f[i][j])%mod;
			for(int k=i;k<=j;k++){
				int ls=(1ll*dp1[i][k-1]+dp2[i][k-1]+f[i][k-1])%mod;
				int rs=dp[k+1][j];
				if(i<=a[k]&&a[k]<=j) rs=((1ll*rs-dp1[k+1][j]-dp2[k+1][j]-f[k+1][j])%mod+mod)%mod;
				if(k==i) ls=1;
				if(k==j){
					if(i<=a[k]&&a[k]<=j) rs=0;
					else rs=1;
				}
				add(dp[i][j],1ll*ls*rs%mod*pw[a[k]]);
			}
		}
	}
	cout<<dp[1][n]<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ID,Ca;cin>>ID>>Ca;while(Ca--)solve();
	return 0;
}