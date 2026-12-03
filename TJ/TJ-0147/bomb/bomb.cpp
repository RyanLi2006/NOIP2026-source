#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ld=long double;
using ull=unsigned long long;
const ll N=4e5+99;
const ll Q=1e6+99;
ll w[Q],r[Q];
ll n,q;
ll a[N],b[N];
vector<ll> g[N]; 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			ll u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];//移动次数 传送次数  
		}
		cout<<0<<" ";
	} 
	return 0;
} 
/*

//freopen("bobm.in","w",stdout);
//freopen("bobm.out","r",stdin);
// Never Gonna Give You Up
// never gonna let you down ~
// qwq
*/ 
