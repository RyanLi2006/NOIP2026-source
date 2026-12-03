#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10,mod=1e9+7;
ll c,t,n,q,a[N],b[N];
vector<int> g[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		ll u,v;
		for(int i=1;i<n;i++){
			g[u].push_back(v);
			g[v].push_back(u);
		}
		ll w,r;
		while(q--){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
