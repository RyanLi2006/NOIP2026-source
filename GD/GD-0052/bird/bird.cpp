#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
bool Mbe;
#define fi first
#define se second
#define chkmin(x,y) (x=min(x,y))
#define chkmax(x,y) (x=max(x,y))
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> PII;
typedef pair<ll,int> PLI;
const int N=5e3+5;
const int mod=1e9+7;
int n,p,a[N],b[N],ans,f[N];
bool firm[N];
#define add(x,y) ((x+=y)>=mod?x-=mod:0)
inline int fpow(int n,int m){
	int res=1;
	while(m){
		if(m&1) res=1ll*res*n%mod;
		n=1ll*n*n%mod;
		m>>=1;
	}
	return res;
}
void dfs(int u){
	if(u==n+1){
		bool illegal=false;
		for(int x=1;x<=n;++x) firm[x]=false;
		for(int x=1;x<=n;++x){
			if(!b[x]&&a[x]) illegal=true;
			if(!b[x]) continue;
			if(b[x]>x){
				int mn=b[x],zero=0;
				for(int y=x+1;y<=b[x];++y) chkmin(mn,b[y]),zero+=(!b[y]);
				if(zero||mn<=x) illegal|=(a[x]!=b[x]),firm[x]|=(a[x]==b[x]);
			}
			else if(b[x]<x){
				int mx=b[x],zero=0;
				for(int y=b[x];y<x;++y) chkmax(mx,b[y]),zero+=(!b[y]);
				if(zero||mx>=x) illegal|=(a[x]!=b[x]),firm[x]|=(a[x]==b[x]);
			}
		}
		for(int x=1;x<=n;++x){
			if(!b[x]||firm[x]) continue;
			if(b[x]>x){
				for(int y=x+1;y<=b[x];++y) 
					if(firm[y]) return ;
			}	
			else if(b[x]<x){
				for(int y=b[x];y<x;++y) 
					if(firm[y]) return ;
			}
		}
		if(illegal) return;
		int ret=1;
		for(int i=1;i<=n;++i) ret=1ll*ret*fpow(p,b[i])%mod;
//		for(int i=1;i<=n;++i) write(b[i]),putchar(' ');
//		putchar('\n');
//		for(int i=1;i<=n;++i) cerr<<firm[i]<<' ';
//		cerr<<'\n';
		add(ans,ret);
		return;
	}
	for(int i=0;i<=n;++i) b[u]=i,dfs(u+1);
}
void solve(){
	read(n),read(p);
	ans=0;
	for(int i=1;i<=n;++i) read(a[i]);
	dfs(1);
	write(ans);
	putchar('\n');
}
bool Med;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=1,T=1;
	read(c),read(T);
	while(T--){
		if(c<=2) solve();
	}
	return 0;
}
