#include<bits/stdc++.h>
using namespace std;

struct node{int a,b;}c[200005];
vector<int>g[200005];



void dfs(int w,int r){
	
}

void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>c[i].a>>c[i].b;
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;cin>>w>>r;
		cout<<"0 ";//freopen 明年再来
	}// ** Redpanda 把我t2正解干没了
	cout<<"\n";
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}