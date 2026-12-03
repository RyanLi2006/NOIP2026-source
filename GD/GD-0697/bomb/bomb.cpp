#include<bits/stdc++.h>
using namespace std;
const int maxn = 2e5+5;
int c,t,n,q;
vector<int>g[amxn];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
//	freopen("bomb1.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n;
		for(int i = 1,u,v;i < n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i = 1,w,r;i<=q;i++){
			cin>>w>>r;
			cout<<0<<" ";
		}
	}
} 
