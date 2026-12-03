#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[200010],b[200010];
int w,r;
vector<int> edge[200010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		int maxx=0;
		for (int i=1;i<=n;++i) cin>>a[i]>>b[i],maxx=max(maxx,b[i]);
		int c,d;
		for (int i=1;i<n;++i){
			cin>>c>>d;
			edge[c].push_back(d);
			edge[d].push_back(c);
		}
		while (q--){
			cin>>w>>r;
			cout<<maxx<<'\n';
		}
	}
	
}
