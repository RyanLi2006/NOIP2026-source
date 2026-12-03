#include<bits/stdc++.h>
using namespace std;

const int _=1e5+5,mod=1e9+7;

int n,p,ans;
int a[_],b[_],vis[_],t[_],l[_],r[_];

map<int,int>mp,mp2;

int qpow(int a,int p){
	int res=1;
	for(;p;a=a*a%mod){
		if(p&1)res=res*a%mod;
		p>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=l[i];j<=r[i];j++)b[j]=t[i];
		}
		int o=0,res=0;
		for(int i=1;i<=n;i++){
			x+=b[i];
			x*=10;
			res+=b[i];
		}
		if(mp[x])return;
		ans=(ans+qpow(p,res))%mod;
		return;
	}
	for(int i=1;i<=n;i++)if(!vis[i]){
		vis[i]=1;t[x]=i;
		for(int j=1;j<i;j++)for(int k=i+1;k<=n;k++){
			l[i]=j;r[i]=k;
			dfs(x+1);
		}
		vis[i]=0;
	}
}
void solve(){
	mp=mp2;ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}

