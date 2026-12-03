#include <bits/stdc++.h>
#define int long long
using namespace std;
int op,t;
int n,q;
int a[200005],b[200005];
vector<int> g[200005];
int fa[200005];
int fin[200005],fout[200005];
void dfs1(int v){
	for(auto to:g[v])if(to!=fa[v]){
		fa[to]=v;
		dfs1(to);
	}
}
int dpmx[200005],dpup[200005];
int MN;
void dfs2(int v,int fa){
	dpmx[v]=0;
	dpup[v]=a[v];
	int fir=0,sec=0;
	for(auto to:g[v])if(to!=fa){
		dfs2(to,v);
		dpmx[v]=max(dpmx[v],dpmx[to]);
		if(dpup[to]>sec){
			sec=dpup[to];
			if(sec>fir) swap(sec,fir);
		}
	}
	dpup[v]=min(a[v]+fir+sec,b[v]);
	dpmx[v]=max(dpmx[v],dpup[v]);
}
void dfs3(int v,int fa,int fmx,int fup){
	int fir=fup,sec=0,thi=0;
	int firmx=fmx,secmx=0;
	for(auto to:g[v])if(to!=fa){
		if(dpup[to]>thi){
			thi=dpup[to];
			if(thi>sec) swap(thi,sec);
			if(sec>fir) swap(sec,fir);
		}
		if(dpmx[to]>secmx){
			secmx=dpmx[to];
			if(secmx>firmx) swap(secmx,firmx);
		}
	}
	MN=min(MN,max(firmx,min(fir+sec+a[v],b[v])));
	for(auto to:g[v])if(to!=fa){
		int nmx,nup;
		if(dpup[to]==fir) nup=sec+thi;
		else if(dpup[to]==sec) nup=fir+thi;
		else nup=fir+sec;
		nup=min(nup+a[v],b[v]);
		if(dpmx[to]==firmx) nmx=secmx;
		else nmx=firmx;
		nmx=max(nmx,nup);
		dfs3(to,v,nmx,nup);
	}
}
int solve1(int v,int ban){
	dfs2(v,ban);
	MN=0x3f3f3f3f3f3f3f3f;
	dfs3(v,ban,0,0);
	return MN;
}
int req[200005];
int ord[200005];
bool mk[200005];
int dis[2005][2005];
void getdis(int v,int fa,int r,int d){
	dis[v][r]=d;
	for(auto to:g[v])if(to!=fa) getdis(to,v,r,d+1);
}
int p1[200005],p2[200005];
vector<int> len[200005];
int md[200005],son[200005];
void dfs4(int v,int fa,int r){
	md[v]=0;
	for(auto to:g[v])if(to!=fa&&mk[to]){
		dfs4(to,v,r);
		md[v]=max(md[v],md[to]+1);
		if(md[to]>=md[son[v]]) son[v]=to;
	}
	// cerr<<v<<" "<<md[v]<<"\n";
}
void dfs5(int v,int fa,int r,int o){
	if(o) len[r].push_back(md[v]);
	for(auto to:g[v])if(to!=fa&&mk[to]){
		dfs5(to,v,r,son[v]!=to);
	}
}
bool check(int c1,int c2,int id){
	c2=min(c2+1,(int)len[id].size());
	if(c1+len[id][c2-1]>=(id-1)*2) return 1;
	else return 0;
}
void clear(){
	for(int i=0;i<=n+1;++i){
		req[i]=ord[i]=0;fa[i]=0;
		mk[i]=0;
		g[i].clear();
		len[i].clear();
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i],&b[i]),a[i]=min(a[i],b[i]);
		for(int i=1,x,y;i<n;++i){
			scanf("%lld%lld",&x,&y);
			g[x].push_back(y);
			g[y].push_back(x);
		}
		dfs1(1);
		for(int i=1;i<=n;++i){
			fin[i]=solve1(i,fa[i]);
			if(fa[i]) fout[i]=solve1(fa[i],i);
		}
		// cerr<<"finfout:\n";
		// for(int i=1;i<=n;++i) cerr<<fin[i]<<" "<<fout[i]<<"\n";
		for(int i=1;i<=n;++i){
			int mn=0x3f3f3f3f3f3f3f3f;
			if(fa[i]) mn=fin[i];
			for(auto to:g[i])if(to!=fa[i]){
				mn=min(mn,fout[to]);
			}
			req[i]=mn;
		}
		// cerr<<"req:\n";
		// for(int i=1;i<=n;++i) cerr<<req[i]<<" ";cerr<<"\n";
		iota(ord+1,ord+n+1,1);
		sort(ord+1,ord+n+1,[&](const int& x,const int& y){return req[x]>req[y];});
		for(int i=1;i<=n;++i){
			getdis(i,0,i,0);
		}
		for(int i=1;i<=n;++i){
			// cerr<<"fir "<<i<<":\n";
			// cerr<<"  new "<<ord[i]<<"\n";
			mk[ord[i]]=1;
			if(i==1) p1[i]=p2[i]=ord[i];
			else{
				p1[i]=p1[i-1];
				p2[i]=p2[i-1];
				if(dis[p1[i]][ord[i]]>dis[p1[i]][p2[i]]) swap(p2[i],ord[i]);
				if(dis[p2[i]][ord[i]]>dis[p2[i]][p1[i]]) swap(p1[i],ord[i]);
			}
			// cerr<<"  p1="<<p1[i]<<" p2="<<p2[i]<<"\n";
			for(int j=1;j<=n;++j) md[j]=son[j]=0;
			dfs4(p1[i],0,i);
			dfs5(p1[i],0,i,1);
			sort(len[i].begin(),len[i].end(),[&](int x,int y){return x>y;});
			// cerr<<"  len: ";for(auto x:len[i]) cerr<<x<<" ";cerr<<"\n";
			for(int j=1;j<(int)len[i].size();++j) len[i][j]+=len[i][j-1]+1;
		}
		iota(ord+1,ord+n+1,1);
		sort(ord+1,ord+n+1,[&](const int& x,const int& y){return req[x]>req[y];});	
		while(q--){
			int x,y;
			scanf("%lld%lld",&x,&y);
			int l=0,r=n;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(check(x,y,mid)) l=mid;
				else r=mid-1;
			}
			// cerr<<"l="<<l<<"\n";
			int ans;
			if(!l) ans=fin[1];
			else if(l==n) ans=0;
			else ans=req[ord[l+1]];
			if(n==1) ans=0;
			printf("%lld ",ans);
		}
		printf("\n");
		clear();
	}
	return 0;
}