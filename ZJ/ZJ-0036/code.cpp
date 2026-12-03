#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define maxn 510050
using namespace std;
const int Mod=1e9+7,inf=(int)1e18+7;
inline int reduce(int x){return x-=(x>=Mod)*Mod;}

int n,q,rt,a[maxn],b[maxn],F[maxn],dfn[maxn],nd[maxn],cnt,siz[maxn],fa[maxn],l[maxn],G[maxn],ans[maxn];
pair<int,int>f[maxn],g[maxn],qq[maxn];
vector<int>tt[maxn],ttt[maxn];
vector<int>e[maxn];
void dfs(int x,int lst){
	dfn[x]=++cnt,nd[cnt]=x;
	fa[x]=lst;
	siz[x]=1;
	for(int i:e[x]) if(i!=lst){
		dfs(i,x);
		siz[x]+=siz[i];
	}
	F[x]=G[x]=inf;
	for(int it=dfn[x]+siz[x]-1;it>=dfn[x];it--){
		int i=nd[it],cur=a[i];
		f[i]=make_pair(cur,cur);
		tt[i].clear();
		tt[i].resize(3);
		for(int j=0;j<3;j++) tt[i][j]=0;
		for(auto j:e[i]) if(j!=fa[i]){
			f[i].se=max(f[i].se,f[j].se);
			tt[i].emplace_back(f[j].fi);
			ttt[i].emplace_back(f[j].se);
		}
		sort(tt[i].begin(),tt[i].end(),greater<int>());
		f[i].fi=min(cur+tt[i][0]+tt[i][1],b[i]);
		f[i].se=max(f[i].se,f[i].fi);
	}
	g[x]=make_pair(0,0);
	for(int it=dfn[x];it<=dfn[x]+siz[x]-1;it++){
		int i=nd[it],cur=a[i];
		tt[i].emplace_back(g[i].fi);
		ttt[i].emplace_back(g[i].se);
		sort(tt[i].begin(),tt[i].end(),greater<int>());
		sort(ttt[i].begin(),ttt[i].end(),greater<int>());
		F[x]=min(F[x],max(max(g[i].se,f[i].se),min(b[i],cur+tt[i][0]+tt[i][1])));
		for(auto j:e[i]) if(j!=fa[i]){
			int tmp=cur,fl=0,pos=0;
			while(!fl&&tt[i][pos]==f[j].fi) pos++,fl=1;
			tmp+=tt[i][pos],pos++;
			while(!fl&&tt[i][pos]==f[j].fi) pos++,fl=1;
			tmp+=tt[i][pos],pos++;
			g[j].fi=min(b[i],tmp);
			pos=0;
			fl=0;
			while(!fl&&ttt[i][pos]==f[j].se) pos++,fl=1;
			g[j].se=max(g[j].fi,ttt[i][pos]);
		}
	}
}
int sum;
vector<int>vec;
void dfs2(int x,int K){
	l[x]=0;
	if(F[x]<=K) return;
	l[x]=1;
	sum++;
	for(int i:e[x]) if(i!=fa[x]){
		dfs2(i,K);
		if(!l[i]) continue;
		if(l[i]+1>l[x]){
			if(l[x]!=1) vec.emplace_back(l[x]-1);
			l[x]=l[i]+1;
		}
		else vec.emplace_back(l[i]);
	}
}
int check(int K,int W,int R){
	sum=0;
	vec.clear();
	dfs2(rt,K);
	if(!sum) return 1;
	sum=sum-1<<1;
	vec.emplace_back(l[rt]-1);
	sort(vec.begin(),vec.end(),greater<int>());
	for(int i=0;i<min(R,(int)vec.size());i++) sum-=vec[i];
	return sum<=W;
}
inline void solve(int Cid){
	cnt=0;
	for(int i=1;i<=n;i++) e[i].clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
	for(int i=1,u,v;i<n;i++) cin>>u>>v,e[u].emplace_back(v),e[v].emplace_back(u);
	for(int i=1,w,r;i<=q;i++) cin>>w>>r,qq[i]=make_pair(min(w,n+n),min(r+1,n)),ans[i]=inf;
	for(rt=1;rt<=n;rt++){
		dfs(rt,0);
		// for(int i=1;i<=n;i++) cerr<<F[i]<<' ';cerr<<'\n';
		for(int i=1;i<=q;i++){
			int W=qq[i].fi,R=qq[i].se;
			int l=0,r=ans[i]-1;
			while(l<=r){
				int mid=l+r>>1;
				if(check(mid,W,R)) ans[i]=mid,r=mid-1;
				else l=mid+1;
			}
		}
		// for(int i=1;i<=q;i++) cerr<<ans[i]<<' ';cerr<<'\n';
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<'\n';
}
signed main(){
	// #define FILE "bomb"
	#ifdef LOCAL
	assert(freopen("test.in","r",stdin));
	assert(freopen("test.out","w",stdout));
	#elif defined(FILE)
	assert(freopen(FILE".in","r",stdin));
	assert(freopen(FILE".out","w",stdout));
	#endif
	ios::sync_with_stdio(0),cin.tie(0);
	int Cid,T;
	if(!(cin>>Cid>>T)) return 0;
	while(T--) solve(Cid);
	cerr<<"Time: "<<clock()*1000/CLOCKS_PER_SEC<<" ms\n";
	return 0;
}