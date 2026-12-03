#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=2e5+5;
int c,t;
int n,q;
int a[N],b[N];
vector<int>e[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int j=1;j<=n;j++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			int ans=min(a[w+2]+a[w+1],b[w+2]);
			for(int j=w+3;j<=n;j++){
				ans+=min(a[j],b[j]);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
