#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
//#define int long long
const int N=2e5+5;
const int LOG=20;
//const int mod=998244353;
//const int mod=1e9+7;
int read(){
	char c=getchar();
	int x=0;
	short f=0;
	while(c<'0'||c>'9'){
		if(c=='-') f=1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*((1<<1)+(1<<3))+c-'0';
		c=getchar();
	}
	return ((f)?(-x):(x));
}
int c,t;
int n,q;
int u,v;
int w,j;
struct bomb{
	int num,a,b;
}mines[N];
bool cmp(bomb a,bomb b){
	if(a.a!=b.a) return a.a>b.a;
	return a.num<b.num;
}
vector<int> mp[N];
int maxn(int x,int y){
	return ((x>y)?(x):(y));
}
int minn(int x,int y){
	return ((x<y)?(x):(y));
}
//如果每一个的a都等于b
//那就不需要考虑粉尘扩散的问题了
//这么说拆弹顺序就是按基础威力从大到小挨个拆
int dep[N];
int up[N][LOG];
void q_swap(int &a,int &b){
	a^=b^=a^=b;
}
//不会写LCA QwQ
void dfs(int x,int fa){
	up[x][0]=fa;
	for(unsigned i=0;i<mp[x].size();++i){
		v=mp[x][i];
		if(v==fa) continue;
		dep[v]=dep[x]+1,dfs(v,x);
	}
	for(int i=1;i<LOG;++i){
		up[x][i]=up[up[x][i-1]][i-1];
	}
}
int lca(int x,int y){
	if(dep[x]<dep[y]) q_swap(x,y);
	int diff=dep[x]-dep[y];
	for(int i=0;i<LOG;++i){
		if(diff&(1<<i)) x=up[x][i];
	}
	if(x==y) return x;
	for(int i=LOG-1;i>=0;--i){
		if(up[x][i]!=up[y][i]) x=up[x][i],y=up[y][i];
	}
	return up[x][0];
}
//lca不会写我有啥招
//还有5分钟。
//把lca手搓出来了。
//但是来不及写特性了。
//去他*的命运。
void solve(){
	n=read(),q=read();
	memset(up,0,sizeof(up));
	memset(dep,0,sizeof(dep));
	dep[1]=1;
	for(int i=1;i<=n;++i) mines[i].a=read(),mines[i].b=read(),mp[i].clear();
	for(int i=1;i<n;++i) u=read(),v=read(),mp[u].push_back(v),mp[v].push_back(u);
	dfs(1,0);
	sort(mines+1,mines+1+n,cmp);
	for(int i=1;i<=q;++i){
		w=read(),j=read();
		int step=0;
		cout<<mines[1].a<<'\n';
	}
}
signed main(){
	fre("bomb")
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
