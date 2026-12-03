#include<iostream>
#include<vector>
#include<unordered_map>
#define IOS ios::sync_with_stdio(false);cin.tie(nullptr);
#define fin(s) freopen(s,"r",stdin)
#define fout(s) freopen(s,"w",stdout)
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define ckmin(a,b) (a=min(a,b))
#define ckmax(a,b) (a=max(a,b))
#define ckadd(a,b) ((a+=(b))%=MOD)
#define cksub(a,b) ((a+=MOD-(b))%=MOD)
#define cktim(a,b) ((a*=(b))%=MOD)
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int,int>
#define fi first
#define se second
#define mak make_pair
#define il inline
#define pb push_back

using namespace std;

const int N=2e5+5;
const ll INF=1e18;
int cid,T,n,q;
ll a[N],b[N],w[N],r[N],fnl;
vector<int>G[N];
unordered_map<int,bool>mp;

bool vis[N],inpr[N],inth[N];
vector<int>pr;
int du[N];
vector<int>wy;
ll wl[N];
void check2(){
//	cerr<<"###\n";
	for(int x:wy)wl[x]=0;
//	for(int x:wy)cerr<<x<<' ';cerr<<'\n';
	ll ret=0;
	for(int x:wy){
		ll mx1=0,mx2=0;
		for(int y:G[x])if(inth[y]){
			if(wl[y]>mx1)mx2=mx1,mx1=wl[y];
			else if(wl[y]>mx2)mx2=wl[y];
		}
		wl[x]=min(a[x]+mx1+mx2,b[x]);
//		cerr<<wl[x]<<' ';
		ckmax(ret,wl[x]);
	}
//	cerr<<"@@@\n";
	ckmin(fnl,ret);
//	cerr<<"$$$\n";
}
void getway(int x){
	if(!fnl)return;
	if(x==(int)pr.size())return check2();
	rep(i,1,n)if(inpr[i]){
		int ct=0;for(int y:G[i])ct+=inpr[y];
		if(ct>1)continue;
		inpr[i]=false;wy.pb(i);
		for(int y:G[i])if(inth[y])du[y]--;
		getway(x+1);
		if(!fnl)return;
		for(int y:G[i])if(inth[y])du[y]++;
		inpr[i]=true;wy.pop_back();
	}
}
void check(){
//	rep(i,1,n)cerr<<vis[i]<<' ';cout<<'\n';
	int zp=0;rep(i,1,n)zp=zp*2+vis[i];
	if(mp.count(zp))return;mp[zp]=true;
	if(zp==(1<<n)-1)return fnl=0,void();
	pr.clear();rep(i,1,n){
		inpr[i]=(!vis[i]),inth[i]=inpr[i];if(!vis[i])pr.pb(i);
	}
	rep(i,0,(int)pr.size()-1){
		du[pr[i]]=0;
		for(int y:G[pr[i]])du[pr[i]]+=(inpr[y]);
	}
	getway(0);
}
void dfs(int x,int nw,int nr,int cnt,bool isnw){
	if(!fnl)return;
	if(isnw)vis[x]=true;
	if(cnt==n||!nw){
		check();
		if(isnw)vis[x]=false;
		return;
	}
	if(nw){
		for(int y:G[x]){
			if(!vis[y])dfs(y,nw-1,nr,cnt+1,true);
			else dfs(y,nw-1,nr,cnt,false);
		}
	}
	if(nr){
		rep(y,1,n)if(vis[y])dfs(y,nw,nr-1,cnt,false);
	}
	if(isnw)vis[x]=false;
}
void solve(ll wi,ll ri){
	fnl=INF,mp.clear();
	rep(i,1,n){
		dfs(i,wi,ri,0,true);
		if(!fnl)continue;
	}
	cout<<fnl<<' ';
}

void solve1(){
	rep(i,1,q)solve(w[i],r[i]);
//	solve(w[2],r[2]);
}

void Main(){
	cin>>n>>q;rep(i,1,n)G[i].clear();
	rep(i,1,n)cin>>a[i]>>b[i];
	rep(i,1,n-1){
		int u,v;cin>>u>>v;G[u].pb(v),G[v].pb(u);
	}
	rep(i,1,q){
		cin>>w[i]>>r[i];
		ckmin(w[i],2ll*n*n);
		ckmin(r[i],(ll)n);
	}
	solve1();
	cout<<'\n';
//	if(cid>=17&&cid<=18)solveB();
}

int main(){
	IOS;
//	fin("bomb2.in");
	fin("bomb.in"),fout("bomb.out");
	cin>>cid>>T;while(T--)Main();
	return 0;
}