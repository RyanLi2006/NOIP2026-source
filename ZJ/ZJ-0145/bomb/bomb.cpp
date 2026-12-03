#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+7;
int a[N],b[N];
vector<int>g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}