#include<bits/stdc++.h>
#define int long long
#define eb emplace_back
#define is insert
#define es erase
#define fir first
#define sec second
using namespace std;
const int N=2e5+5;
const int INF=1e18;
int O,T,n,q,a[N],b[N],w1,w2,ans,co[N];
vector<int>e[N];
map<set<int>,int>mp[20][20];
map<set<int>,int>mpp;
inline void dfs(int u,int step1,int step2,set<int>us){
	if(mp[step1][step2].find(us)!=mp[step1][step2].end())return;
	mp[step1][step2][us]=1;
	if(step1==w1&&step2==w2){
		return;
	}
	if(step1<w1){
		for(int v:e[u]){
			if(us.find(v)==us.end()){
				us.is(v);
				dfs(v,step1+1,step2,us);
				us.es(v);
			}
			else{
				dfs(v,step1+1,step2,us);
			}
		}
	}
	if(step2<w2){
		for(int v:us){
			dfs(v,step1,step2+1,us);
		}
	}
}
inline void dfs2(set<int>s){
	if(s.empty()){
		int res=0;
		for(int i=1;i<=n;i++){
			res=max(res,co[i]);
		}
		ans=min(ans,res);
		return;
	}
	for(int u:s){
		int cnt=0;
		for(int v:e[u]){
			if(s.find(v)!=s.end())cnt++;
			if(cnt>1)break;
		}
		if(cnt<=1){
			vector<int>hh;
			for(int v:e[u]){
				if(s.find(v)!=s.end()){
					hh.eb(co[v]);
				}
			}
			sort(hh.begin(),hh.end());
			if(!hh.size()){
				co[u]=min(a[u],b[u]);
			}
			else if(hh.size()==1){
				co[u]=min(a[u]+hh[0],b[u]);
			}
			else{
				co[u]=min(a[u]+hh[0]+hh[1],b[u]);
			}
			set<int>tmps=s;
			tmps.es(u);
			dfs2(tmps);
			co[u]=0;
		}
	}
}
inline void calc(set<int>s){
	set<int>ss;
	for(int i=1;i<=n;i++){
		ss.is(i);
	}
	for(int i:s){
		ss.es(i);
	}
	dfs2(ss);
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		e[i].clear();
	}
	
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		e[u].eb(v);
		e[v].eb(u);
	}
	while(q--){
		cin>>w1>>w2;
		w1=min(w1,n);
		w2=min(w2,n);
		ans=INF;
		for(int i=0;i<=w1;i++){
			for(int j=0;j<=w2;j++){
				mp[i][j].clear();
			}
		}
		mpp.clear();
		for(int i=1;i<=n;i++){
			set<int>us;
			us.is(i);
			dfs(i,0,0,us);
		}
		for(int i=0;i<=w1;i++){
			for(int j=0;j<=w2;j++){
				for(auto it:mp[i][j]){
					if(mpp.find(it.fir)==mpp.end()){
						mpp[it.fir]=1;
						calc(it.fir);
					}
				}
			}
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>O>>T;
	while(T--){
		solve();
	}
} 