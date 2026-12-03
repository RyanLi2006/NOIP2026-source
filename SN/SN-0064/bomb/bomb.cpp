//Aapwp SN-0064 gxyz
#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+10;
int id,T,n,q,a[maxn],b[maxn];

struct edge{
	int to,nxt;
}e[2*maxn];
int head[maxn],edgenum;
void add_edge(int u,int v){
	e[++edgenum].nxt=head[u];
	e[edgenum].to=v;
	head[u]=edgenum;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		add_edge(u,v),add_edge(v,u);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		solve();
	}
}

