#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
#define per(i,x,y) for(int (i)=(x);(i)>=(y);(i)--)
#define ll long long
#define PII pair<int,int>
#define F first
#define S second
#define pb push_back
#define mid (l+r>>1)
#define lbt(x) (x&(-x))
const int N = 20;
int n,q,a[N],b[N],ans; 
vector<int>p[N];
vector<int>x;
map<vector<int>,int>mp[N][N*N][N*N];
void dfs(int ps,int w,int r){
	if(mp[ps][w][r].count(x)) return ;
	vector<int>tt=x;
	mp[ps][w][r][x]=1; 
	if(!w&&!r){
		int fl=0;
		rep(u,1,n)if(x[u]==-1){
			fl=1;
			int k1=0,k2=0,c=0;
			for(auto v:p[u]){
				c+=(x[v]==-1);
				if(x[v]>=k1) k2=k1,k1=x[v];
				else k2=max(k2,x[v]);
			}
			if(c>1) continue;
			x[u]=min((ll)k1+k2+a[u],(ll)b[u]);
			if(x[u]<=ans) dfs(0,0,0);
			x=tt;
		}
		if(!fl){
//	cout<<ps<<" "<<w<<" "<<r<<"\n";
//	rep(i,1,n) cout<<x[i]<<" ";cout<<"\n";
			int mx=0;
			for(auto w:x)mx=max(mx,w);
			ans=min(ans,mx);
			return ;
		}return ;
	}
	dfs(0,0,0);
	if(w){
		for(auto v:p[ps]){
			x[v]=0;
			dfs(v,w-1,r);
			x=tt;
		}
	}
	if(r){
		rep(i,1,n)if(x[i]==0)
			dfs(i,w,r-1);
	}
}
int calc(){
	int w,r;cin>>w>>r;x.resize(n+1);
	x[0]=0;rep(i,1,n)x[i]=-1;w=min(w,n*n);r=min(r,n*n);
	rep(i,0,n)rep(j,0,n*n)rep(k,0,n*n)mp[i][j][k].clear();
	ans=2e9;w=min(w,n*n);r=min(r,n*n);
	rep(i,1,n) x[i]=0,dfs(i,w,r),x[i]=-1;
	cout<<ans<<" ";
}
void sol(){
	cin>>n>>q;
	rep(i,1,n) p[i].clear();
	rep(i,1,n) cin>>a[i]>>b[i];
	rep(i,1,n-1){
		int u,v;cin>>u>>v;
		p[u].pb(v);p[v].pb(u);
	}
	while(q--) calc();
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) sol();
	return 0;
}
// 我说比T4去年的难 
