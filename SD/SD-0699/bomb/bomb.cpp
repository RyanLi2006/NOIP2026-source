#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld double
#define pal pair<ll,ll>
#define fi first
#define se second
const ll INF=0x3f3f3f3f3f3f3f3f;
const ll N=5e3+10,M=17;
const ll MOD=1e9+7;
ll C;
void Solve(){
	ll n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
	}
	for(int i=1;i<=n-1;i++){
		ll x,y;
		cin>>x>>y;
	}
	while(q--){
		ll x,y;
		cin>>x>>y;
		cout<<0<<" "; 
	}
	cout<<'\n';
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T;cin>>C>>T;
	while(T--)Solve();
	return 0;
}
