#include<iostream>
using namespace std;
int c,T;
int n,q;
int a[200010];
int b[200010];
int tot;
int nxt[200010];
int head[200010];
int ver[200010];
void add(int x,int y){
	ver[++tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
int u,v;
int w,r;
int main(){
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		for(int i=1;i<=q;++i){
			cin>>w>>r;
		}
		
	}
	
	
	return 0;
}
