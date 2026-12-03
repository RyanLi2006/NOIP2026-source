#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
const int N=5e5+100;
namespace fio{
	const int B=1<<22;
	char buf[B],*c1,*c2;
	char out[B],*p1;
	#define gc (c1==c2&&(c2=(c1=buf)+fread(buf,1,B,stdin),c1==c2)?EOF:*(c1++))
	void read(int &x){
		x=0;char c=gc;int f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
	void read(ll &x){
		x=0;char c=gc;ll f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
}
int n,q,ysc;
int a[N],b[N];
vector<int>g[N];
bool us[1<<13][13][26][13];
bool uans[1<<13];
bool vis[20];
vector<int>kd;
int snum;
void kdfs(int u,int S){
	if(vis[u])return;
	if((S>>(u-1))&1)return;
	kd.push_back(u);
	vis[u]=1;
	for(int v:g[u])kdfs(v,S);
}
int get(int u,int fa,int S){
	int num=0,mx=0,cmx=0;
	for(int v:g[u]){
		if(v==fa)continue;
		if((S>>(v-1))&1)continue;
		int vnum=get(v,u,S);
		if(vnum>=mx)cmx=mx,mx=vnum;
		else if(vnum>cmx)cmx=vnum;
	}	
	num=min(b[u],a[u]+mx+cmx);
	snum=max(snum,num);
	return num;
}
void chk(int S){
	// cout<<S<<"S\n";
	memset(vis,0,sizeof(vis));
	int res=0;
	for(int i=1;i<=n;i++){
		if((S>>(i-1))&1)continue;
		if(vis[i])continue;
		kd.clear();
		kdfs(i,S);
		snum=0;
		int nnum=1e9;
		for(int u:kd){
			snum=0;
			get(u,0,S);
			nnum=min(nnum,snum);
		}
		res=max(res,nnum);
	}
	ysc=min(ysc,res);
}
void dfs(int S,int u,int i,int j){
	if(i<0||j<0)return;
	if(us[S][u][i][j])return;
	us[S][u][i][j]=1;
	if(!uans[S]){
		chk(S);
		uans[S]=1;
	}
	if(i==0)return;
	if(j>0){
		for(int p=1;p<=n;p++){
			if((S>>(p-1))&1){
				dfs(S,p,i,j-1);
			}
		}
	}
	for(int v:g[u]){
		dfs(S|(1<<(v-1)),v,i-1,j);
	}
}
void solve(){
	fio::read(n);fio::read(q);
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1;i<=n;i++){
		fio::read(a[i]);fio::read(b[i]);
	}
	for(int i=1;i<n;i++){
		int u,v;
		fio::read(u),fio::read(v);
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		fio::read(w),fio::read(r);
		w=min(w,2*(n-1));r=min(r,n);
		memset(us,0,sizeof(us));
		memset(uans,0,sizeof(uans));
		ysc=1e9;
		for(int i=1;i<=n;i++)dfs(1<<(i-1),i,w,r);
		cout<<ysc<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,t;
	fio::read(c),fio::read(t);
	// printf("%d %d\n",c,t);
	// assert(0);/
	// cin>>c>>t;
	while(t--)solve();
	// fio::flush;
	return 0;
}
/*
g++ -O2 -Wall -std=c++14 -o bomb bomb.cpp
./bomb < bomb.in > bomb.out
*/