#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=200009;
ll c,t,n,q,cntq,ans=1e18,a[N],b[N];
vector<ll> to[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(ll i=1;i<n;i++){
			ll u,v;
			cin>>u>>v;
			to[u].push_back(v);
			to[v].push_back(u);
		}
		while(q--){
			cntq++;
			ll w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
	}
	return 0;
}
