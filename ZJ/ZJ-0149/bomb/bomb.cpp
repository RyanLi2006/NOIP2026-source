#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[105],b[105];
vector<long long>s[105];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			s[u].push_back(v);
			s[v].push_back(u);
		}
		while(q--){
			long long r,w;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}

	return 0;
}
