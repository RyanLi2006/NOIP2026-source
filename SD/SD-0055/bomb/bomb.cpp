#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=2e5+5,M=4e5+50;
int head[N],nxt[M],to[M],num;
void add(int u,int v) {
	++num; nxt[num]=head[u]; to[num]=v; head[u]=num;
}
int a[N],b[N];
int c,T;
int n,q;
namespace Subtask1{
int f[1<<12][14][14];
ll g[1<<12];
//int edge[13][13];
vector<int>edge[14];
int S;
ll c[N]; int T=0;
void dfs(int u,int fa) {
	if(S>>u-1&1) c[u]=0;
	else {
		T|=1<<u-1;
		vector<ll>val;
		for(int v:edge[u]) {
			if(v==fa) continue;
			dfs(v,u);
			val.push_back(c[v]);
		}
		sort(val.begin(),val.end(),greater<ll>());
		ll res=0; c[u]=a[u];
		if(val.size()>=1) c[u]+=val[0];
		if(val.size()>=2) c[u]+=val[1];
		c[u]=min(c[u],(ll)b[u]);
	}
}
void solve() {
	for(int i=1;i<=n;i++) edge[i].clear(); 
	memset(f,0x3f,sizeof(f));
	for(int x=1;x<=n;x++) f[1<<x-1][0][x]=0;
	for(int S=0;S<1<<n;S++) {
		for(int i=0;i<=n;i++) {
//			for(int x=1;x<=n;x++) 
			queue<int>q;
//			queue<int>q;
			for(int x=1;x<=n;x++) if(f[S][i][x]!=0x3f3f3f3f) q.push(x);
			while(!q.empty()) {
				int x=q.front(); q.pop();
//				if(f[S][i][x]!=q.top().fir) {
//					q.pop();
//					continue;
//				} q.pop(); 
				for(int y:edge[x]) {
					if(f[S][i][x]+1<f[S][i][y]) {
						f[S][i][y]=f[S][i][x]+1;
						q.push(f[S][i][y]);
					}
				}
			}
			int mn=0x3f3f3f3f;
			for(int x=1;x<=n;x++) mn=min(mn,f[S][i][x]);
			for(int y=1;y<=n;y++) if(S>>y-1&1) f[S][i+1][y]=mn+1;
//			for(int y=1;y<=n;y++) {
//				printf("%d %d %d %lld\n",S,i,y,f[S][i][y]);
//			}
		}
	}
//	exit(0);
	while(q--) {
		int w,r;
		read(w,r);
		int al=(1<<n)-1;
		ll res=9e18;
		for(S=0;S<1<<n;S++) {
			int rem=S^al;
			for(int T=0;T<1<<n;T++) g[T]=0x3f3f3f3f3f3f3f3f;
			bool flag=false;
			for(int i=0;i<=r&&i<=n;i++) 
				for(int x=1;x<=n;x++) if(f[S][i][x]<=w) 
					flag=true;
//			printf("?S:%d flag:%d\n",S,flag);
			if(!flag) continue;
			set<int>st;
			for(int x=1;x<=n;x++) if(rem>>x-1&1) {
				T=0;
				dfs(x,-1);
				ll mx0=0;
				for(int y=1;y<=n;y++) if(T>>y-1&1) mx0=max(mx0,c[y]); //puts("");
//				printf("?%d %d",c[x],T); puts("");
				g[T]=min(g[T],c[x]);
				st.insert(T);
			}
			ll mx=0;
			for(int T:st) mx=max(mx,g[T]);//printf("Q");
//			printf("?mxxx:%lld\n",mx);
			res=min(res,mx);
		}
		printf("%lld ",res);
	} puts("");
}
}
void solve() {
	read(n,q);
	for(int i=1;i<=n;i++) read(a[i],b[i]);
	Subtask1::solve();
//	if(c==1||c==2) {
//		return ;
//	}
//	for(int i=1;i<=n;i++) head[i]=0; num=0;
//	for(int i=1;i<n;i++) {
//		int u,v;
//		read(u,v);
//		add(u,v);
//		add(v,u);
//	}
//	if(c==17||c==18) {
//		int res=*max_element(b+1,b+n+1);
//		while(q--) {
//			int w,r;
//			printf("%d",res);
//			if(q) printf(" ");
//		}
//		return ;
//	} 
	
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c,T);
	while(T--) solve(); 
	return 0;
}

