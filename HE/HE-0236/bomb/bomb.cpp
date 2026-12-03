#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;
ll read(){
	ll x=0,f=1;char c=gc();
	while(c<'0' or c>'9') {	if(c=='-') f=-1; c=gc(); }
	while(c>='0' and c<='9') { x=x*10+c-'0'; c=gc(); }
	return x*f;
}
const ll asd=2e5+255;
ll head[asd]={},to[asd<<1]={},nxt[asd<<1]={},cnt=1;
ll c=0,t=0,maxx[asd]={},base[asd]={};
ll link_[asd]={};
ll big[asd]={},low[asd]={};
ll dp[asd]={};
ll w,r;
void add_edge(ll u,ll v){
	nxt[cnt]=head[u];
	to[cnt]=v;
	head[u]=cnt++;
	
	nxt[cnt]=head[v];
	to[cnt]=u;
	head[v]=cnt++;
}
void dfs(ll u,ll fa){
	for(ll i=head[u];i;i=nxt[i]){
		ll v=to[u];
		if(v==fa) continue;
		dfs(u,v);
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(); t=read();
	while(t--) {
		ll n,q;
		memset(base,0,sizeof(base));
		memset(maxx,0,sizeof(maxx));
		memset(dp,0,sizeof(dp));
		for(ll i=1;i<=n;i++) {
			base[i]=read(); maxx[i]=read();
		}
		for(ll i=1,u,v;i<n;i++) {
			u=read(); v=read();
			add_edge(u,v);
			link_[u]++; link_[v]++;
		}
		w=read(); r=read();
		dfs(1,0);
		ll final=0;//(int)1e18;
		//for(ll i=1;i<=n;i++) final=min(final,dp[i]);
		sort(base+1,base+n+1);
		for(ll i=1;i<=n-r;i++) {
			final+=base[i];
		}
		cout<<final<<'\n';
	}
	
	return 0;
}
