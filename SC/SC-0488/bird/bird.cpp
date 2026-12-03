#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
#define mod 1000000007
int c,t,n,i,p[257],ans;
bool vis[2000000];
inline void dfs(vector<int>now){
	int x=0,l,r;
	for(l=1;l<=n;++l)x=x*(n+1)+now[l];
	if(vis[x])return;
	vis[x]=true;
	x=0;
	for(l=1;l<=n;++l)x+=now[l];
	ans+=p[x];
	if(ans>=mod)ans-=mod;
	for(x=1;x<=n;++x){
		for(l=1;l<=x;++l){
			vector<int>ne=now;
			for(r=l;r<=x;++r)ne[r]=x;
			for(r=x;r<=n;++r){
				ne[r]=x;
				dfs(ne);
			}
		}
	}return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;p[0]=1;
	while(t--){
		cin>>n>>p[1];
		for(i=2;i<=n*n;++i)p[i]=(long long)p[i-1]*p[1]%mod;
		vector<int>now0(n+1);
		for(i=1;i<=n;++i)cin>>now0[i];
		ans=0;memset(vis,0,sizeof vis);
		dfs(now0);
		cout<<ans<<'\n';
	}return 0;
}