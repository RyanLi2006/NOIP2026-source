#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fir first
#define sec second
#define e_b emplace_back
#define gc getchar
#define zzz ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
const int N=2e5+5,inf=2e9;
const int M=1e6+5;
int n,Q;
int bt[N];
void upd(int x,int k){for(;x<=n;x+=x&-x)bt[x]=min(bt[x],k);}
int qry(int x){int re=0;for(;x;x-=x&-x)re=min(re,bt[x]);return re;}
int a[N],b[N];
int tu[N],vis[N];
pii e[N],z[N];
struct Evt{int w,r,id;}q[M];
struct node{int mx,w,r;}ku[N];
bool cmp1(node x,node y){return x.w<y.w;}
bool cmp2(Evt x,Evt y){return x.w<y.w;}
int m,ans[M];
vector<int>g[N],t[N];
void solveB(){
	int MX=0;
	cin>>n>>Q;for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1;i<=n;i++){cin>>a[i],MX=max(MX,a[i]);z[i]={a[i],i};}
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;g[u].e_b(v),g[v].e_b(u);
		e[i]={u,v};
	}
	for(int i=1;i<=Q;i++){
		cin>>q[i].w>>q[i].r,q[i].id=i;
		q[i].w=min(q[i].w,n);
		q[i].r=min(q[i].r,n);
	}
	sort(z+1,z+n+1,greater<pii>());
	sort(q+1,q+Q+1,cmp2);
	int lf=0,tt=0;
	for(int i=1;i<=n;i++){
		int u=z[i].sec;vis[u]=1;
		for(int v:g[u])
			if(vis[v]){
				if(tu[v]==1)lf--;
				tu[v]++,tu[u]++;
				if(tu[v]==1)lf++;
				tt++;
			}
		if(tu[u]==1)lf++;
		if(tt==i-1)ku[++m]={z[i-1].fir,i,max(lf-2,0)};
	}
	sort(ku+1,ku+m+1,cmp1);int c=1;
	upd(1,MX);
	for(int i=1;i<=Q;i++){
		Evt tmp=q[i];
		while(c<=m&&ku[c].w<=q[i].w){
			//cout<<ku[c].r<<'\n';
			upd(ku[c].r+1,ku[c].mx);
			c++;
		}
		if(!tmp.r)ans[tmp.id]=MX;
		else ans[tmp.id]=qry(tmp.r+1);
	}
	for(int i=1;i<=Q;i++){
		cout<<ans[i];
		if(i!=Q)cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	zzz;int c,T;cin>>c>>T;
	while(T--)solveB();
}

