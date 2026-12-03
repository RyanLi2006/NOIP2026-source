#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5,mod=1e9+7;
int c,t,n,p,a[N],lst[N],vis[N],now[N],nnow[N],ans=0;
int qp(int a,int x){
	int res=1;
	while(x){
		if(x&1)res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
map<int,int>mp;
void suan(){
	int cnt=0,c=0;
	for(int i=1;i<=n;i++){
		c=(c+qp(131,now[i]*qp(n,i)%mod)%mod)%mod;
		cnt+=now[i];
	}
	
	if(mp[c])return;
	mp[c]=1;//for(int i=1;i<=n;i++)cout<<now[i]<<' ';
	//cout<<c<<'\n';
	ans=ans+qp(p,cnt);
}
void col(int u){
	if(u==n+1){
		suan();
		return ;
	}
	col(u+1);
	for(int j=1;j<=lst[u];j++){
		for(int k=lst[u];k<=n;k++){
			for(int o=j;o<=k;o++){
				nnow[o]=now[o];now[o]=lst[u];
			}
			col(u+1);
			for(int o=j;o<=k;o++){
				now[o]=nnow[o];
			}
		}
	}
}
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++)now[i]=nnow[i]=a[i];
		col(1);return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;lst[u]=i;dfs(u+1);vis[i]=0;
		}
	}
}
void solve(){
mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c<=2){
			solve();
			continue;
		}
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		int cnt=1;
		for(int i=1;i<=n;i++)cnt=cnt*n%mod;
		cnt=cnt*(n*(n+1)%mod*qp(2,mod-2)%mod)%mod;
		cout<<qp(p,cnt)<<'\n';
	}
	
	return 0;
}

