#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+1;
ll c,t,n,q,w,r,a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=2;i<=n;i++){
			int u,v;
			cin>>u>>v;
			to[u].push_back(v);
			to[v].push_back(u);
		}
		while(q--){
			cin>>w>>r;
			
		}
	}
	return 0;
}
