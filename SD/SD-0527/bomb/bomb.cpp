#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#define int long long
using namespace std;
const int MAXN=5e5+10;
struct Node{
	int v,nxt;
}e[MAXN];
int h[MAXN],tot;
void add(int u,int v){
	e[++tot].v=v;
	e[tot].nxt=h[u];
	h[u]=tot;
}
int a[MAXN],b[MAXN];
int n,q,w,r,ans;
bool yezi[MAXN];
string staa;
void init(){
	tot=0;memset(h,0,sizeof(h));
	memset(yezi,0,sizeof(yezi));
	ans=1e18;
}
void check(string sta){
	for(int i=1;i<=n;i++)if(sta[i]=='1')ans=min(ans,a[i]);
}
void dfs(int u,int fa,int noww,int nowr,string nowsta){
	if(!noww){
	//	cout<<nowsta<<'\n';
		check(nowsta);
		return;
	}
	check(nowsta);
	if(nowr){
		for(int i=1;i<=n;i++){
			if(i==u)continue;
			if(yezi[i]){
				nowsta[i]='0';
				dfs(i,0,noww,nowr-1,nowsta);
			}
		}
	}
	for(int i=h[u];i;i=e[i].nxt){
		int v=e[i].v;
		if(v!=fa){
			yezi[v]=1;
			yezi[u]=0;
		}
		if(v==fa)continue;
		nowsta[v]='0';
		dfs(v,u,noww-1,nowr,nowsta);
		nowsta[v]='1';
	}
}
void solve0(int w,int r){
//	for(int i=1;i<=n;i++)dfs(i,0);
	char sta[15];
	for(int i=1;i<=n;i++)sta[i]='1';
//	cout<<sta;
	for(int i=1;i<=n;i++){
		sta[i]='0';yezi[i]=1;
		dfs(i,0,w,r,sta);
	}
	cout<<ans<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		add(u,v);add(v,u);
	}
	while(q--){
		init();
		cin>>w>>r;
		solve0(w,r);
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int _,T;cin>>_>>T;
	while(T--)solve();	
	return 0;
}
