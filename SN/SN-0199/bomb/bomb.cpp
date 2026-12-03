#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=12;
int c,T,n,q,u,v;
ll a[N],b[N],w,r,wt[N],ans,anss[N];
multiset<ll,greater<ll> > s;
vector<int> g[N];
bitset<(1<<N)> vis;
void calc(int S,ll all){
	if(S==(1<<n)-1){
		ans=min(ans,all);
		return;
	}
	for(int i=0;i<n;i++){
		if(!((S>>i)&1)){
			multiset<ll,greater<ll> >().swap(s);
			for(int j=0;j<g[i].size();j++){
				if((S>>g[i][j])&1)s.insert(wt[g[i][j]]);
			}
			ll delt=0;
			if(s.size()>=g[i].size()-1){
				if(s.size()==0)delt=min(a[i],b[i]);
				if(s.size()==1)delt=min(a[i]+(*s.begin()),b[i]);
				if(s.size()>=2){
					delt=min(a[i]+(*s.begin())+(*next(s.begin())),b[i]);
				}
				wt[i]=delt,calc(S|(1<<i),max(all,delt));
			}
		}
	}
	return;
}
void dfs(int S,int p,int wc,int rc){
	if(wc<w){
		for(int i=0;i<g[p].size();i++)dfs(S|(1<<g[p][i]),g[p][i],wc+1,rc);
	}
	if(rc<r){
		for(int i=0;i<n;i++){
			if((S>>i)&1)dfs(S,i,wc,rc+1);
		}
	}
	if(vis[S])return;
	for(int i=0;i<n;i++){
		if((S>>i)&1)wt[i]=0;
	}
	calc(S,0);
	return;
}
void solve(){
	cin>>n>>q;
	for(int i=0;i<n;i++)cin>>a[i]>>b[i];
	for(int i=0;i<n-1;i++){
		cin>>u>>v,u--,v--,g[u].emplace_back(v),g[v].emplace_back(u);
	}
	for(int i=0;i<q;i++){
		cin>>w>>r,w=min(w,(ll)n),r=min(r,(ll)n),ans=1e18;
		for(int j=0;j<n;j++)dfs(1<<j,j,0,0);
		anss[i]=ans;
	}
	for(int i=0;i<q;i++)cout<<anss[i]<<' ';
	cout<<'\n';
	return;
}
int main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//wunaobaoliyifenmeiyou.huozhe 4\8 ?
//jiuzheyangba.
//i'm young.buyongkaolvqitaluanqibazaode.
