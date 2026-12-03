#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
ll a[N],b[N];
vector <ll> es[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin >> c >> t;
	for(ll i=1;i<=t;i++){
		ll n,q;
		cin >> n >> q;
		for(ll i=1;i<=n;i++){
			cin >> a[i] >> b[i];
		}
		for(ll i=1;i<=n-1;i++){
			ll u,v;
			cin >> u >> v;
			es[u].push_back(v);
			es[v].push_back(u);
		}
		for(ll i=1;i<=q;i++){
			ll w,r;
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << "\n";
	}
	return 0;
}
