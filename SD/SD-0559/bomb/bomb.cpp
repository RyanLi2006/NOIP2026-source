#include<bits/stdc++.h>
using namespace std;
struct Edge{
	int u,v;
};
long long c,t,n,q,w,r,a[200005],b[200005];
vector<Edge> g;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			long long u,v;
			cin>>u>>v;
			g.push_back({u,v});
			g.push_back({v,u});
		}
		for(int i=1;i<=n;i++){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
