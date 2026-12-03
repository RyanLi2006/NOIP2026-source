#include<bits/stdc++.h>
using namespace std;

#define int long long
#define mod 1000000007

int c,t;

int n,p;
int a[200010];

vector<int> v[200010];

int b[200010];


inline int ppow(int x,int y){
	int k=1;
	while(y){
		if(y&1)k=x*k%mod;
		x=x*x%mod;
		y/=2;
	}
	return k;
}

int res=0;
int ans=0;


int vis[200010];

int pre[200010],las[200010];

void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)pre[i]=0;
		for(int i=1;i<=n;i++)las[i]=0;
		for(int i=1;i<=n;i++)vis[i]=0;
		for(int i=1;i<=n;i++)if(a[i]!=b[i])vis[b[i]]=1;
		for(int i=1;i<=n;i++){
			if(!vis[i]&&a[i]==b[i])continue;
			if(pre[b[i]]==0)pre[b[i]]=i;
			las[b[i]]=i;
		}
		for(int i=1;i<=n;i++){
			if(vis[i]&&b[i]==0)return ;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(pre[i]<pre[j]&&las[i]>las[j])continue;
				if(pre[j]&&las[i]&&pre[j]<las[i])return ;
			}
		}
		res=0;
		for(int i=1;i<=n;i++)res+=b[i];
//		for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//		cout<<'\n';
		ans=(ans+ppow(p,res))%mod;
		return ;
	}
	
	
	for(int i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
	if(a[x]==0)b[x]=0,dfs(x+1);
}


signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	
	
	
	
	return 0;
}

