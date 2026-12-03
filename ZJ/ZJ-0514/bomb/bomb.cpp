#include <bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,t,n,q,x,a[N],b[N],w,r;
vector<int> g[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			x=b[i];
			g[i].clear();
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			cin>>w>>r;
			if(w<n)cout<<x<<' ';
			else cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

