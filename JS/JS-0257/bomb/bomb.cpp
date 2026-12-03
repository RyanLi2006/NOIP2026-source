#include<bits/stdc++.h>
#include<bits/extc++.h>
#define int long long
using namespace std;
typedef long long LL;
const int MAXN=2e5+10,MAXQ=1e6+10;
int N,Q;
int a[MAXN],b[MAXN];
vector<int>edge[MAXN];
typedef __gnu_pbds::gp_hash_table<LL,bool> ha_table;
ha_table mem;
LL getha(){
	LL ha1=0;
	for(int i=1;i<=N;++i){
		ha1=ha1*(N+3)+a[i];
	}
	return ha1;
}
int cw,cr;
bitset<MAXN>vis;
vector<int>vstd;
bitset<MAXN>runed;
int weili[MAXN];
int summm=0,terans=INT_MAX;
void getans(int u){
	bool flag=1;
	for(int i=1;i<=N;++i){
		if(!vis[u]&&!runed[u]){flag=0;break;}
	}
	if(flag){
		summm=0;
		for(int i=1;i<=N;++i){
			summm+=weili[i];
		}
		terans=min(terans,summm);
		return ;
	}
	if(vis[u]||runed[u])return;
	int wl=a[u];
	int cnt=0;
	for(int v:edge[u]){
		wl+=weili[v];
		if(!vis[v]&&!runed[v]){
			if(cnt)return;
			++cnt;
			
		}
	}
	weili[u]=min(wl,b[u]);
	runed[u]=1;
	for(int i=1;i<=N;++i){
		if(!vis[i]&&!runed[i])getans(i);
	}
	weili[u]=0;
	runed[u]=0;
}
void dfs(int u){
	if(!cw&&!cr){
		for(int i=1;i<=N;++i)getans(i);
		return;
	}
	vstd.push_back(u);
	if(cw){
		--cw;
		for(int v:edge[u]){
			dfs(v);
		}
		++cw;
	}
	if(cr){
		--cr;
		for(int v:vstd){
			dfs(v);
		}
		++cr;
	}
	vstd.pop_back();
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    
    int C,T;
	cin>>C>>T;
	while(T--){
		cin>>N>>Q;
		for(int i=1;i<=N;++i){
			cin>>a[i]>>b[i];
			edge[i].clear();
		}
		for(int i=1;i<N;++i){
			int u,v;
			cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
			
		}
		for(int j=1;j<=Q;++j){
			terans=LLONG_MAX;
			int w,r;
			cin>>w>>r;
			cw=w,cr=r;
			for(int i=1;i<=N;++i){
				dfs(i);
			}
			cout<<terans<<' ';
		}
		cout<<'\n';
	}
    
    
    
    return 0;
}