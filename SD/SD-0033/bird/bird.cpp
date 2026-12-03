#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int dp[5010][5010],a[5010],pw[25000010],b[5010],res; 
void dfs(int n,int r){
	if(!r){
		int u=0;
		for(int i=1;i<=n;i++){
			if(a[i]==b[i])u+=(1<<i-1);
		}
		int ans=1;
		int f=0;
		for(int j=u;j>=0;j=(j-1)&u){
			int ans=0;
			for(int i=1;i<=n;i++){
				if(b[i]==0&&((j>>i-1)&1)==0)ans=1;
			}
			for(int i=1;i<=n;i++){
				for(int u=i+1;u<=n;u++){
					int x=(j>>i-1)&1,y=(j>>u-1)&1;
					if(!x&&y&&b[i]>=u)ans=1;
					if(x&&!y&&b[u]<=i)ans=1;
					if(!x&&!y&&b[i]>=u&&b[u]<=i)ans=1;
				}
			}
			if(!ans)f=1;
			if(j==0)break;
		}
		if(!f)return;
		for(int i=1;i<=n;i++)ans=1ll*ans*pw[b[i]]%mod;
		res=(res+ans)%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		b[r]=i;
		dfs(n,r-1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		res=0;
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1;
		for(int i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*p%mod;
		if(c<=2){
			dfs(n,n);
			cout<<res<<endl;
		}
	}
	return 0;
}

