#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+9,MOD=1e9+7;
int Tid,T,n,p,a[N];
int lmod(int u){return u+(u>>31&MOD);}
int rmod(int u){return u-MOD+(u-MOD>>31&MOD);}
namespace B{
	ll pw[N],pw2[N][N],sum[N][N],dp[N],ans;
	bool vis[N];
	vector<int> vec;
	void sol()
	{
		pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%MOD;
		for(int i=1;i<=n;i++){
			pw2[i][0]=1;
			for(int j=1;j<=n;j++)pw2[i][j]=pw2[i][j-1]*pw[i]%MOD;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)sum[i][j]=rmod(sum[i][j-1]+pw2[i][j]);
		}
		for(int i=1;i<=n;i++){
			if(a[i]!=0)vec.push_back(i);
		}
		ans=0;
		for(int I=0;I<1<<vec.size();I++){
			for(int i=0;i<vec.size();i++)vis[vec[i]]=((I>>i)&1);
			dp[0]=1;
			for(int i=1;i<=n;i++){
				dp[i]=0;
				for(int j=i-1;j>=0;j--){
					if(vis[j+1])break;
					dp[i]=rmod(dp[i]+dp[j]*lmod(sum[i-j][i]-sum[i-j][j])%MOD);
				}
				for(int j=0;j<i;j++)dp[i]=rmod(dp[i]+dp[j]);
			}
			if(__builtin_popcount(I)&1)ans=lmod(ans-dp[n]);
			else ans=rmod(ans+dp[n]);
		}
		vec.clear();
		cout<<ans<<"\n";
	}
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	B::sol();
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>Tid>>T;
	while(T--)solve();
	return 0;
}
