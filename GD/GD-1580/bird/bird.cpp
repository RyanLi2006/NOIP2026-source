#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5010],c,t,n,p,x[5010],mo=1e9+7,dp[5010][5010],ans,vis[5010][5010];
int mypow(int a,int p){
	int res=1;
	while(p){
		if (p&1)res=res*a%mo;
		a=a*a%mo;
		p/=2;
	}
	return res%mo;
}
int check(){
	memset(vis,0,sizeof(vis));
	for (int i=1;i<=n;i++){
		vis[i][x[i]]=1;
		for (int j=i;j<=x[i];j++){
			for (int k=x[i]+1;k<=n;k++){
				if (vis[j][k])return 0;
			}
		}
		for (int j=x[i];j>=i;j--){
			for (int k=j-1;j>=1;j--){
				if (vis[k][j])return 0;
			}
		}
	}
	for (int i=1;i<=n;i++){
		for (int j=1;j<=n;j++){
			if (i!=j&&vis[i][j]==1&&vis[j][i]==1&&a[i]!=j&&a[j]!=i)return 0;
		}
		if (a[i]!=0&&x[i]==0)return 0;
	}
	return 1;
}
void dfs(int d){
	if (d>n){
		if (check()){
			int sum=0;
			for (int i=1;i<d;i++){
				sum+=x[i];
			}
			ans+=mypow(p,sum);
			ans%=mo;
		}
		return;
	}
	for (int i=0;i<=n;i++){
		x[d]=i;
		dfs(d+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&p);
		for (int i=1;i<=n;i++)scanf("%lld",&a[i]);
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
