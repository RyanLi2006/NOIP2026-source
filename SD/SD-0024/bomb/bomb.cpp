#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std; 
using ll=long long;
using pii=pair<int,int>;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
inline void read(ll &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=2005;
	const ll inf=0x3f3f3f3f3f3f3f3f;
	int n,q;ll a[N],b[N];
	vector<int> e[N];
	ll w[N][N],pa[N];
	int vis[N];
	void write(ll a){
		if(a>9) write(a/10);
		putchar(a%10^48);
	}
	struct node{
		priority_queue<ll> q1,q2;
		void push(ll x){
			q1.push(x);
		}
		void pop(ll x){
			q2.push(x);
		}
		ll top(){
			while(!q1.empty()&&!q2.empty()&&q1.top()==q2.top()){
				q1.pop();q2.pop();
			}
			return q1.top();
		}
		void clr(){
			while(!q1.empty()) q1.pop();
			while(!q2.empty()) q2.pop();
		}
	}st;
	struct node2{
		priority_queue<pair<ll,int> > q1,q2;
		void push(pair<ll,int> x){
			q1.push(x);
		}
		void pop(pair<ll,int> x){
			q2.push(x);
		}
		pair<ll,int> top(){
			while(!q1.empty()&&!q2.empty()&&q1.top()==q2.top()){
				q1.pop();q2.pop();
			}
			return q1.top();
		}
		void clr(){
			while(!q1.empty()) q1.pop();
			while(!q2.empty()) q2.pop();
		}
	}st2;
	ll pans;
	void dfs1(int u,int fa){
		ll mx1=0,mx2=0;
		for(auto v:e[u]) if(v!=fa){
			dfs1(v,u);
			if(pa[v]>mx1){mx2=mx1;mx1=pa[v];}
			else if(pa[v]>mx2) mx2=pa[v];
		}
		pa[u]=min(b[u],a[u]+mx1+mx2);
		st.push(pa[u]);
	}
	void dfs2(int u,int fa){
		ll mx1=0,mx2=0,mx3=0;
		for(auto v:e[u]) if(v!=fa){
			if(pa[v]>mx1){mx3=mx2;mx2=mx1;mx1=pa[v];}
			else if(pa[v]>mx2){mx3=mx2;mx2=pa[v];}
			else if(pa[v]>mx3) mx3=pa[v];
		}
		pa[u]=min(b[u],a[u]+mx1+mx2);
		pans=min(pans,max(st.top(),pa[u]));
		for(auto v:e[u]) if(v!=fa){
			if(pa[v]==mx1||pa[v]==mx2) pa[u]=min(b[u],a[u]+mx1+mx2+mx3-pa[v]);
			else pa[u]=min(b[u],a[u]+mx1+mx2);
			st.push(pa[u]);
			st.pop(pa[v]);
			dfs2(v,u);
			st.push(pa[v]);
			st.pop(pa[u]);
		}
	}
	int nt[N],lf[N],F[N],d[N],pvis[N];
	ll wk(int rt,int x1,int x2){
		st2.clr();lf[rt]=0;pvis[rt]=1;
		for(auto v:e[rt]) st2.push({w[rt][v],v}),F[v]=rt,d[v]=1;
		ll ans=st2.top().fi;int pmax=0;
		while(x1+pmax>1){
			auto k=st2.top();st2.pop(k);x1-=2;pvis[k.se]=1;pmax=max(pmax,d[k.se]);
			for(auto v:e[k.se]) st2.push({w[k.se][v],v}),F[v]=k.se,d[v]=d[k.se]+1;
			ans=min(ans,st2.top().fi);
		}
		return ans;
	}
	void solve(int C){
		read(n);read(q);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++){
			read(a[i]);read(b[i]);
		}
		for(int i=1,u,v;i<n;i++){
			read(u);read(v);
			e[u].emplace_back(v);
			e[v].emplace_back(u);
		}
		for(int i=1;i<=n;i++){
			for(auto j:e[i]){
				dfs1(j,i);st.clr();
				st.pop(pa[j]);pans=inf;dfs2(j,i);
				w[i][j]=pans;
			}
		}
		ll pmin=inf;int rt=0;
		for(int i=1;i<=n;i++){
			ll maxx=0;
			for(auto j:e[i]) maxx=max(maxx,w[i][j]);
			if(maxx<pmin){
				pmin=maxx;
				rt=i;
			}
		}
		for(int i=1,w,r;i<=q;i++){
			read(w);read(r);r++;ll ans=inf;
			ans=wk(rt,w,r);write(ans);putchar('\n');
		}
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1,c;
	read(c);read(T);
	while(T--) SHEEP::solve(c);
//	cerr<<clock()-_<<endl;
//	cerr<<((&f1)-(&f2))/1024.0/1024.0<<endl;
	return 0;
}
