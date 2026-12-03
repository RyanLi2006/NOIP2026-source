#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define pb push_back
#define N 510
#define mod 1000000007
int c,t,n,p,a[N],pp[N],ans;
map<vi,int> mp;
inline void dfs(vi now){
	int ss=1;
	for(auto x:now){
		ss*=pp[x];
		ss%=mod;
	}
	ans+=ss;
	ans-=(ans>=mod)*mod;
	vi pre=now;
	mp[now]=1;
	for(int l=0;l<=n-1;l++){
		for(int r=l;r<=n-1;r++){
			for(int x=l+1;x<=r+1;x++){
				for(int j=l;j<=r;j++){
					now[j]=x;
				}
				if(mp[now]==0){
					dfs(now);
				}
				now=pre;
			}
		}
	}
	return ;
}
inline void solve(){
	pp[0]=1;
	cin>>n>>p;
	vi now(0);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		now.pb(a[i]);
		pp[i]=pp[i-1]*p%mod;
	}
	ans=0;
	mp.clear();
	dfs(now);
	cout<<ans<<'\n';
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}