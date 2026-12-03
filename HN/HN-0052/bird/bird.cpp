#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,a[5010],dp[5010][5010],b[5010],as=0;
map<int,int>mp;
int fp(int x,int y)
{
	int as=1;
	while(y){
		if(y&1)
			as=1ll*as*x%mod;
		x=1ll*x*x%mod;
		y=y>>1;
	}
	return as;
}
void modd(int &x){
	if(x>=mod)
		x-=mod;
}
void dfs(int x)
{
	if(x==n+1){
		for(int i=1;i<=n;i++){
			if(b[i]!=0){
				for(int j=i+1;j<=b[i];j++)
					if(b[j]==0)
						return;
				for(int j=i-1;j>=b[i];j--)
					if(b[j]==0)
						return;
			}
			for(int j=i+1;j<=n;j++)
				if(b[i]>=j&&b[j]<=i&&(b[i]!=0||b[j]!=0))
					return;
		}
		int S=0,now=0;
		// for(int i=1;i<=n;i++)
		// 	cout<<b[i]<<' ';
		// cout<<'\n';
		for(int i=1;i<=n;i++){
			int nw=(b[i]==0?a[i]:b[i]);
			now=now*10+nw;
			S+=nw;
			// cout<<nw<<' ';
		}
		// cout<<"\n\n";
		if(mp[now]==1)
			return;
		mp[now]=1;
		as+=fp(p,S);
		modd(as);
		return;
	}
	// cout<<a[x]<<'\n';
	for(int i=0;i<=n;i++){
		// if(i==a[x]&&i!=0)
		// 	continue;
		b[x]=i,dfs(x+1);
	}
}
void MAIN()
{
	// int as=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	mp.clear();
	as=0;
	if(n<=7){
		dfs(1);
		cout<<as<<'\n';
		return;
	}
	memset(dp,0,sizeof(dp));
	for(int i=0;i<=1;i++)
		if(i==0||a[1]!=i)
			dp[1][i]=fp(p,i!=0?i:a[1]);
	for(int i=2;i<=n;i++){
		for(int j=0;j<=i;j++){
			// if(a[i]==j&&j!=0)
			// 	continue;
			// cout<<j<<'\n';
			for(int k=0;k<=i-1;k++){
				if(j<=i-1&&k>=i||(j==a[i]&&j!=0&&k<i))
					continue;
				// cout<<k<<' '<<j<<'\n';
				dp[i][j]+=dp[i-1][k];
				modd(dp[i][j]);
			}
			dp[i][j]=1ll*dp[i][j]*fp(p,j!=0?j:a[i])%mod;
		}
	}
	// for(int i=1;i<=n;i++){
	// 	for(int j=0;j<=n;j++)
	// 		cout<<dp[i][j]<<' ';
	// 	cout<<'\n';
	// }
	for(int i=0;i<=n;i++)
		as+=dp[n][i],modd(as);
	cout<<as<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		MAIN();
	}
	return 0;
}