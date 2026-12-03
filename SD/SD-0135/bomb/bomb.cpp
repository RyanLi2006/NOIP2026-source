#include <bits/stdc++.h>
#define int long long
#define ret return
#define mp make_pair
#define pb push_back
#define mid (l+r>>1)
using namespace std;
int read(){
	int s=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;
}
const int N=2010,INF=1e18;
int a[N],b[N],c[N][N],dfn[N],tot=0,to[N],now;
vector<int> v[N];
int ndfs(int u,int fa,int x,int y){
	int maxn[2]={0,0};
	for(auto i:v[u]){
		if(i==fa||dfn[i]<x||dfn[i]>y)continue;
		int z=ndfs(i,u,x,y);
		if(z>maxn[0])maxn[1]=maxn[0],maxn[0]=z;
		else if(z>maxn[1])maxn[1]=z;
	}
	int val=min(b[u],a[u]+maxn[0]+maxn[1]);
	now=max(now,val);ret val;
}
int bomb(int l,int r){int ans=INF;for(int i=l;i<=r;i++){now=0;ndfs(to[i],0,l,r);ans=min(ans,now);}ret ans;}
void dfs(int u,int fa,int rt){
	dfn[u]=++tot;to[tot]=u;
	for(auto i:v[u]){
		if(i==fa)continue;
		dfs(i,u,rt);
	}
	c[rt][u]=bomb(dfn[u],tot);
}
vector<int> Q;
int gdfs(int u,int fa,int rt,int now){
	vector<int> a;
	for(auto i:v[u]){
		if(i==fa)continue;
		int x=gdfs(i,u,rt,now);
		if(x)a.pb(x);
	}
	if(a.empty())ret c[rt][u]>now?(fa==0?0:1):0;
	sort(a.begin(),a.end());
	reverse(a.begin(),a.end());
	for(int i=1;i<a.size();i++)Q.pb(a[i]);
	ret a[0]+(fa==0?0:1);
}
bool chk(int now,int rt,int n,int x,int y){
	Q.clear();Q.pb(gdfs(rt,0,rt,now));y=y+1;
	sort(Q.begin(),Q.end());reverse(Q.begin(),Q.end());
	int ans=0,len=Q.size();for(auto i:Q)ans+=i*2;
	for(int i=1;i<=min(len,y);i++)ans-=Q[i-1];ret ans<=x;
}
bool check(int now,int n,int x,int y){for(int i=1;i<=n;i++)if(chk(now,i,n,x,y))ret 1;ret 0;}
void solve(){
	int n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=1;i<n;i++){
		int x=read(),y=read();
		v[x].pb(y);v[y].pb(x);
	}
	for(int i=1;i<=n;i++){tot=0;dfs(i,0,i);}
	while(q--){
		int x=read(),y=read();
		int l=0,r=INF;
		while(l<=r){
			if(check(mid,n,x,y))r=mid-1;
			else l=mid+1;
		}
		printf("%lld ",l);
	}
	putchar('\n');
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int op=read(),t=read();while(t--)solve();
	ret 0;
}
