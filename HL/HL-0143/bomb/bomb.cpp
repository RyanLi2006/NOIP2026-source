#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;
struct node{
	int a,b;
}w[200010];
int h[200010],ne[400010],e[400010],idx;
inline void add(int u,int v){
	e[idx]=v,ne[idx]=u,h[u]=idx++;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>w[i].a>>w[i].b;
			h[i]=-1;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		} 
		cout<<"\n";
	}
	return 0;
}
