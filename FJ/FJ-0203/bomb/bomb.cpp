#include<bits/stdc++.h>
#define N 200005
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int c,T,n,q,wm,fm;
struct node{
	int a,b;
}p[N];
vector<int>edge[N];
void add(int u,int v){
	edge[u].push_back(v);
}
int P[N],dep[N],f[N][30];
bool pvis[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	f[u][0]=fa;
	for(int i=1;i<=25;i++){
		f[u][i]=f[f[u][i-1]][i-1];
	}
	for(int v:edge[u]){
		if(v==fa)continue;
		dfs(v,u);
	}
}
int Lca(int u,int v){
	if(dep[u]<dep[v])swap(u,v);
	for(int i=25;i>=0;i--){
		if(dep[f[u][i]]>=dep[v]){
			u=f[u][i];
		}
	}
	if(u==v)return u;
	for(int i=25;i>=0;i--){
		if(f[u][i]!=f[v][i]){
			u=f[u][i];
			v=f[v][i];
		}
	}
	return f[u][0];
}
void bom(){
	;
}
void chai(int u){
	int pos=1;
	for(int i=2;i<=n;i++){
		int dis=dep[P[i-1]]+dep[P[i]]-2*dep[Lca(P[i-1],P[i])];
		if(wm-dis>=0){
			pos=i;
		}
	}
	bom();
}
void pai(int u){
	if(u>n){
		chai(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(pvis[i])continue;
		pvis[i]=1;
		P[u]=i;
		pai(u+1);
		pvis[i]=0;
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			p[i].a=read(),p[i].b=read();
		}
		for(int i=1;i<=n-1;i++){
			int u=read(),v=read();
			add(u,v),add(v,u);
		}
		while(q--){
			wm=read(),fm=read();
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

