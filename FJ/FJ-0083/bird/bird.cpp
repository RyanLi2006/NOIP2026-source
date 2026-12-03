#include <bits/stdc++.h>
#define zls rp++
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=2e18;
const ll md=1e9+7;
int n,a[5005];
ll power(ll x,ll exp){
	ll res=1;
	while(exp){
		if(exp&1)res=res*x%md;
		x=x*x%md;
		exp>>=1;
	}
	return res;
}
ll p,dp[5005][5005],pw[5005],ans;
void add(ll &x,ll y){
	x+=y;
	if(x>=md)x-=md;
}
int b[5005];
void dfs(int x,ll s){
	if(x>n){
		int ok=1;
		for(int i=1;i<=n;i++)if(a[i]&&!b[i])return ;
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[j]!=b[j]&&b[i]>i&&b[j]<=i)ok=0;
				if(a[i]!=b[i]&&b[i]>=j&&b[j]<j)ok=0;
			}
			if(!ok)break;
		}
		if(ok)add(ans,power(p,s));
		return ;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1,s+i);
	}
}
void work(){
	cin>>n>>p;
	int fA=1,fB=1;
	pw[0]=1;ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i])fB=0;
		if(a[i]!=i)fA=0;
		pw[i]=pw[i-1]*p%md;
		for(int j=0;j<=n;j++)dp[i][j]=0;
	}
	if(fB){
		for(int i=0;i<=n;i++)dp[n][i]=pw[i];
		for(int i=n-1;i;i--){
//			for(int j=n-1;j;j--)
//				add(dp[i+1][j],dp[i+1][j+1]);
			for(int j=1;j<=n;j++){
				if(j<=i){
					add(dp[i][j],pw[j]*dp[i+1][0]%md);
					for(int k=1;k<=n;k++)
						add(dp[i][min(k,j)],pw[j]*dp[i+1][k]%md);
				}
				else add(dp[i][j],pw[j]*dp[i+1][j]%md);
			}
			dp[i][0]=(dp[i+1][i+1]+dp[i+1][0])%md;
		}
		for(int i=0;i<=n;i++)
			add(ans,dp[1][i]);
		cout<<ans<<'\n';
		return ;
	}
	if(fA){
		for(int i=1;i<=n;i++)dp[n][i]=pw[i];
		for(int i=n-1;i;i--){
			for(int j=n-1;j;j--)
				add(dp[i+1][j],dp[i+1][j+1]);
			for(int j=1;j<=n;j++){
				if(j<=i)add(dp[i][j],pw[j]*dp[i+1][1]%md);
				else add(dp[i][j],pw[j]*dp[i+1][j]%md);
			}
		}
		for(int i=1;i<=n;i++)
			add(ans,dp[1][i]);
		cout<<ans<<'\n';
		return ;
	}
	for(int i=0;i<=n;i++)dp[n][i]=pw[i];
	for(int i=n-1;i;i--){
//		for(int j=n-1;j;j--)
//			add(dp[i+1][j],dp[i+1][j+1]);
		for(int j=1;j<=n;j++){
			if(j<=i){
				add(dp[i][j],pw[j]*dp[i+1][0]%md);
				for(int k=1;k<=n;k++)
					add(dp[i][min(k,j)],pw[j]*dp[i+1][k]%md);
			}
			else add(dp[i][j],pw[j]*dp[i+1][j]%md);
		}
		if(a[i]==0)dp[i][0]=(dp[i+1][i+1]+dp[i+1][0])%md;
		for(int j=1;j<=n;j++)
			add(dp[i][min(a[i],j)],pw[a[i]]*dp[i+1][j]%md);
	}
	for(int i=0;i<=n;i++)
		add(ans,dp[1][i]);
	cout<<ans<<'\n';
}
/*
0 1
3 1
0 0 0
*/
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)work();
	return 0;
}
