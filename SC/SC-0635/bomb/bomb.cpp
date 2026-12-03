#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+6;
int c,t,b[N],s[N],n,q,a[N];
vector<pair<int,int>>g[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back({u,v});
		}
		for(int i=1;i<=q;i++){
			int w,j;
			cin>>w>>j;
			cout<<s[n-w-1]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}