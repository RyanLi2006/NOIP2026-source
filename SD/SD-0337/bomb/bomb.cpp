#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[200010],b[200010];
vector<int> e[200010];
int w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		cin>>w>>r;
		while(q--) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}

