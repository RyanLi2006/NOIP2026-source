#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10;
ll c,t,n,q;
ll a[N],b[N];
ll u,v;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i]>>b[i];
		sort(a+1,a+n+1,greater<ll>());
		for(ll i=1;i<n;i++) cin>>u>>v;
		while(q--){
			cin>>u>>v;
			cout<<a[min(n,u+1)]<<"\n";
		}
	}
	return 0;
}
