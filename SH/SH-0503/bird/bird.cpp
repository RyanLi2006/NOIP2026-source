#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans,c,t,n,p,mod=1e9+7;
int a[5010],now[5010],vis[5010];

int qpow(int a,int k){
	if(k==1)return a;
	int l=qpow(a,k/2);
	if(k%2==0)return l*l%mod;
	else return (l*l%mod)*a%mod;
}

void dfs(int x,int maxn){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=now[i];
		}
		ans+=qpow(p,sum);
		ans%=mod;
		return ;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]==1)continue;
		if(i>x){
			vis[i]=1;
			now[x]=i;
			dfs(x+1,max(maxn,i));
			vis[i]=0;
		}
		else{
			now[x]=i;
			dfs(x+1,max(maxn,i));
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0; memset(now,0,sizeof(now));
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
}
