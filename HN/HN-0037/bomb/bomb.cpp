#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool pt=false;
int c,t,n,q,p[1000005],root;
int w[1000005][2];
struct node{int a,b;}a[1000005];
struct edge{int x,y;}e[1000005];
vector<pair<int,int> > v[1000005];
int nw,nwW,nwR;
int mxval=0;
vector<int> V;
void pre(int cur,int fa){
	V.push_back(cur);
	for(auto [nxt,w]:v[cur]) if(nxt!=fa) pre(nxt,cur);
	return;
}
int solve(int cur,int fa,int F){
	int maxi=0,MAXI=0;
	for(auto [nxt,w]:v[cur]) if(nxt!=fa&&nxt!=F){
		int val=solve(nxt,cur,F);
		if(maxi<val) MAXI=maxi,maxi=val;
		else MAXI=max(MAXI,val);
	}
	mxval=max((ll)mxval,min((ll)a[cur].b,(ll)a[cur].a+maxi+MAXI));
	return min((ll)a[cur].b,(ll)a[cur].a+maxi+MAXI);
}
void init(int cur,int fa,int id,int f){
	V.clear();nw=fa;
	pre(cur,fa);
	for(int x:V) mxval=0,solve(x,0,fa),w[id][f]=min(w[id][f],mxval);
	return;
}
bool vis[1000005];
int dep[1000005],mxdep[1000005],son[1000005],cnt=0,vv[1000005],lenvv;
void dfs(int cur,int fa,int id){
	vis[cur]=false;
	int val=0;
	if(!id) val=w[0][0];
	else if(cur==e[id].x) val=w[id][0];
	else val=w[id][1];
	if(val<=nw){vis[cur]=true;return;}
	else cnt++;
	dep[cur]=dep[fa]+1,mxdep[cur]=dep[cur],son[cur]=0;
	for(auto [nxt,w]:v[cur]) if(nxt!=fa) dfs(nxt,cur,w);
	for(auto [nxt,w]:v[cur]) if(nxt!=fa&&!vis[nxt]&&mxdep[nxt]>mxdep[son[cur]]) son[cur]=nxt;
	if(son[cur]) mxdep[cur]=mxdep[son[cur]];
	return;
}
void DFS(int cur,int fa,int D){
	if(son[cur]) DFS(son[cur],cur,D+1);
	else{vv[++lenvv]=D;return;}
	for(auto [nxt,w]:v[cur]) if(nxt!=fa&&nxt!=son[cur]&&!vis[nxt]) DFS(nxt,cur,1);
	return;
}
bool cmp(int x,int y){return x>y;}
int len=0;
bool check(int x){
	nw=x,cnt=0;
	dfs(root,0,0);
	lenvv=0;
	if(cnt-1>nwW) return false;
	DFS(root,0,0);
	sort(vv+1,vv+lenvv+1,cmp);
	int ans=2*(cnt-1);
	for(int i=1; i<=min(lenvv,nwR+1); i++) ans-=vv[i];
	return ans<=nwW;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>a[i].a>>a[i].b,v[i].clear(),p[i]=i;
		random_shuffle(p+1,p+n+1);
		for(int i=1,x,y; i<n; i++) cin>>x>>y,v[x].push_back({y,i}),v[y].push_back({x,i}),e[i]={x,y};
		for(int i=1; i<n; i++) nw=i,w[i][0]=w[i][1]=(int)1e18,init(e[i].x,e[i].y,i,0),init(e[i].y,e[i].x,i,1);
		w[0][0]=(int)1e18;
		for(int i=1; i<=n; i++) mxval=0,solve(i,0,0),w[0][0]=min(w[0][0],mxval);
		while(q--){
			int W,R;
			cin>>W>>R;
			int ans=(int)1e9+1;
			for(int i=1; i<=n; i++){
				root=p[i];
				nwW=W,nwR=R;
				if(!check(ans)) continue;
				int lt=-1,rt=ans;
				while(lt+1<rt){
					int mid=lt+rt>>1;
					nwW=W,nwR=R;
					if(check(mid)) rt=mid;
					else lt=mid;
				}
				ans=rt;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}