#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,T,n,base,pw[5005],dp[5005][5005],a[5005],ans,c[5005];
bool mark[5005];
bool dfs2(int p){
	if(p>n){
		for(int i=1;i<=n;i++){
			if(mark[i]){
				for(int j=1;j<i;j++)if(!mark[j]&&c[j]>=i)return false;
				for(int j=i+1;j<=n;j++)if(!mark[j]&&c[j]<=i)return false;
			}
			else {
				for(int j=1;j<i;j++)if(!mark[j]&&c[j]>=i&&c[i]<=j)return false;
				for(int j=i+1;j<=n;j++)if(!mark[j]&&c[i]>=j&&c[j]<=i)return false;
			}
		}
		return true;
	}
	mark[p]=0;
	if(c[p])if(dfs2(p+1))return true;
	if(a[p]==c[p]){
		mark[p]=1;
		if(dfs2(p+1))return true;
		mark[p]=0;
	}
	return false;
}
void dfs(int p){
	if(p>n){
		if(dfs2(1)){
			int res=1;
			for(int i=1;i<=n;i++)res=res*pw[c[i]]%mod;
			ans=(ans+res)%mod;
		}
		return;
	}
	for(int i=1;i<=n;i++)c[p]=i,dfs(p+1);
	if(!a[p])c[p]=0,dfs(p+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>base;
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*base%mod;
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
I think it about two hours
but I only can solve 1 and 2
*/