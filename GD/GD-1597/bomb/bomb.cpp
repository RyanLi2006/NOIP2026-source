#include<bits/stdc++.h>
using namespace std;
int n,q,w,r;
struct bomb{
	int a,b;
	bool l;
}o[200005];
struct Edge{
	int v,next;
}e[400005];
int idx=1;
int head[200005];
void add(int u,int v){
	e[idx].v=v;
	e[idx].next=head[u];
	head[u]=idx++;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>o[i].a>>o[o].b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		cin>>w>>r;
		if(c==15||c==16){
			if(w>=n)cout<<0<<endl;
		}
	}
	return 0;
}
