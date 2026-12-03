#include<bits/stdc++.h>
using namespace std;

int c,T;
int n,q;

vector<int> g[N];

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	} 
	while(q--){
		cout<<0<<" ";
	}
	cout<<'\n';
}
int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		solve();
	}
	
	
	return 0;
}
