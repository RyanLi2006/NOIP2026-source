#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define pb push_back 
const int inf=1e18;
const int N=15;
int n,q,a[N],b[N],x[N],del[N];
int fl[(1<<13)],ans;
vi g[N];
void dfs(int x,int s,int w,int r){
	fl[s]=1;
	if(w){
		for(int i:g[x]){
			if(s&(1<<(i-1))) dfs(i,s^(1<<(i-1)),w-1,r);
			else{
				dfs(i,s,w-1,r);
			}
		}
	}
	if(r){
		for(int i=1;i<=n;i++){
			if(!(s&(1<<(i-1)))) dfs(i,s^(1<<(i-1)),w,r-1);
		}
	}
}
void chk(int s){
//	cerr<<s<<" ";
	for(int i=1;i<=n;i++) del[i]=1;
	for(int i=1;i<=n;i++){
		if(s&(1<<(i-1))) del[i]=0,x[i]=0;
	}
	int sum=0;
	for(int _=1;_<=n;_++){
		for(int i=1;i<=n;i++){
			if(del[i]==0) continue;
			int cnt=0;
			for(int v:g[i]){
				cnt+=del[v];
			}
			if(cnt<=1){
				del[i]=0;
				vi q;
				q.pb(0),q.pb(0);
				for(int v:g[i]) q.pb(x[v]);
				sort(q.begin(),q.end(),[&](int x,int y){return x>y;});
				x[i]=min(b[i],a[i]+q[0]+q[1]);
				sum+=x[i];
//				cout<<i<<" "<<x[i]<<'\n';
			}
		}
	}
	ans=min(ans,sum);
}
void calc(){
	int w,r;
	ans=inf;
	cin>>w>>r;
	for(int i=0;i<(1<<n);i++) fl[i]=0;
	for(int i=1;i<=n;i++){
		dfs(i,((1<<n)-1)^(1<<(i-1)),w,r);
	}
	for(int i=0;i<(1<<n);i++) if(fl[i]) chk(i);
	cout<<ans<<' ';
}
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i]; 
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		g[u].pb(v),g[v].pb(u);
	}
	while(q--){
		calc();
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int c,T; cin>>c>>T;
	while(T--) sol();
	return 0;
}
