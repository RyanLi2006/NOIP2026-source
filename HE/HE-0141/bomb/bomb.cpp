#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int cccc,t,n,q,a[N],b[N];
vector<int> g[N];
int w[N],r[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cccc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[i].push_back(u);
			g[i].push_back(v);
		}
		int ans=0;
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
			ans+=w[i];
		}
		cout<<ans<<'\n';
	}
	return 0;
}
