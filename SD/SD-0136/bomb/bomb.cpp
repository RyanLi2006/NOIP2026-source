#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int a[200005];
int b[200005];
int n,q;
struct node{
	int nex,to;
}e[400005];
int tot;
int he[200005];
inline void add(int x,int y){
	e[++tot].nex=he[x];
	e[tot].to=y;
	he[x]=tot;
	return;
}
struct Node{
	int a,b,id;
}p[200005];
int C,T;

int f[4005][4005];

inline void clear(){
	for (int i=1;i<=n;i++){
		he[i]=0;
	}
	tot=0;
	return;
}
int val[200005];
inline void dfs(int x,int fa){
	int mx1=0;
	int mx2=0;
	for (int i=he[x];i;i=e[i].nex){
		int v=e[i].to;
		if (v==fa){
			continue;
		}
		dfs(v,x);
		if (val[v]>=max1){
			mx2=mx1;
			mx1=val[v];
		}
		else if (val[v]>mx2){
			mx2=val[v];
		}
	}
	val[x]=min(p[x].a+mx1+mx2,p[x].b);
	return;
}

inline void solve(){
	clear();
	cin>>n>>q;
	int pos=0;
	int maxn=0;
	for (int i=1;i<=n;i++){
		cin>>p[i].a>>p[i].b;
		p[i].id=i;
		if (p[i].b>=maxn){
			maxn=p[i].b;
			pos=i;
		}
	}
	for (int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		add(x,y);
		add(y,x);
	}
	dfs(pos,0);
	while (q--){
		int w,r;
		cin>>w>>r;
		if (w>=2*(n-1)){
			cout<<0<<"\n";
			continue;
		}
		ans=inf;
		r=min(r,w);
		cout<<0<<'\n';
	}
	return;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--){
		solve();
	}
	return 0;
}
