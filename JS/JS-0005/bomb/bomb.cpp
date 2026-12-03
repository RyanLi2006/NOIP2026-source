#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5, inf=1e10;
int T, n, q, tc, a[N], b[N], dp[N], f[N], rt, lim, ok[N], L, dis[N], X, Y, cnt[N], dd[N], G[N], bi[N], f1[N], f2[N];
vector <int> g[N];
void dfs(int x, int fa){
	if(f[x]==fa)return;
	f[x]=fa;
	for(auto y:g[x])if(y!=fa){
		dis[y]=dis[x]+1;
		dfs(y,x);
		// if(type&&rt!=-1)return;
	}
	f1[x]=inf,f2[x]=-1;
	int mx=0, sx=0, tx=0;
	for(auto y:g[x])if(y!=fa){
		if(f1[y]>mx)tx=sx,sx=mx, mx=f1[y];
		else if(f1[y]>sx)tx=sx,sx=f1[y];
		else if(f1[y]>tx)tx=f1[y];
		if(f1[y]>lim&&f2[y]<0){
			f1[x]=inf, f2[x]=-1;
			return;
		}
	}
	f1[x]=min(b[x],a[x]+sx+mx);
	if(mx>lim)f1[x]=inf;
	if(b[x]<=lim&&f1[x]<=lim){
		f2[x]=lim;
	}
	else if(f1[x]<=lim){
		f2[x]=max(f2[x],lim-mx-a[x]);
	}
	for(auto y:g[x])if(y!=fa&&f2[y]>=0){
		int mxx=(f1[y]==mx?sx:mx), sxx=((f1[y]==mx||f1[y]==sx)?tx:sx), tmp=f2[y];
		// if(mxx>lim)continue;
		if(mxx>lim||tmp<min(b[x],mxx+sxx+a[x]))continue;
		if(b[x]<=tmp){
			f2[x]=lim;
		}
		else{
			f2[x]=max(f2[x],tmp-a[x]-mxx);
		}
	}
	if(f1[x]>lim&&f2[x]<0){
		if(rt==-1)rt=x;
	}
}
void dfs2(int x, int fa){
	G[x]=0;
	for(auto y:g[x])if(y!=fa&&ok[y]){
		dfs2(y,x);
		G[x]=max(G[x],G[y]+1);
		if(G[y]+1==G[x])bi[x]=y;
	}
}
void dfs3(int x, int fa){
	if(bi[x])dd[bi[x]]=dd[x]+1,dd[x]=0;
	for(auto y:g[x])if(y!=fa&&ok[y]){
		dd[y]=max(dd[y],1ll);
		dfs3(y,x);
	}
}
bool check(int _){
	// type=1;
	for(int i=1; i<=n; i++)f[i]=-1;
	lim=_;
	rt=-1;
	dfs(1,0);
	// type=0;
	if(rt==-1)return 1;
	dis[rt]=0;
	dfs(rt,0);
	int tot=0;
	for(int i=1; i<=n; i++)ok[i]=(f2[i]<0&&f1[i]>lim), tot+=ok[i];
	if(X>=2*tot-2)return 1;
	if(X<tot)return 0;
	L=rt;
	for(int i=1; i<=n; i++)if(ok[i]&&dis[i]>dis[L])L=i;
	int tmp=Y+1, tt=X;
	int pp=X+dis[L];
	for(int i=0; i<=n+2; i++)bi[i]=cnt[i]=dd[i]=0;
	dfs2(L,0);
	dfs3(L,0);
	for(int i=1; i<=n; i++)if(ok[i])cnt[dd[i]]++;
	for(int i=n; i; i--){
		int t=min(tmp,cnt[i]);
		if(t){
			tt+=t*i;
			tmp-=t;
		}
	}
	return tt>=2*(tot-1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	// freopen("")
	cin>>tc>>T;
	while(T--){
		for(int i=0; i<=n+2; i++)g[i].clear();
		cin>>n>>q;
		int mx=0;
		for(int i=1; i<=n; i++)cin>>a[i]>>b[i],mx=max(mx,min(a[i],b[i]));
		for(int i=1; i<n; i++){
			int u, v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			cin>>X>>Y;
			int l=0, r=1e9;
			// if(X==7&&Y==2){
			// 	// check(2);
			// 	cout<<check(875000000)<<'\n';
			// 	return 0;
			// }
			while(l<r){
				int mid=(l+r)>>1;
				if(check(mid))r=mid;
				else l=mid+1;
			}
			cout<<l<<' ';
			// if(X==7&&Y==2)return 0;
		}
		cout<<'\n';
	}
	return 0;
}