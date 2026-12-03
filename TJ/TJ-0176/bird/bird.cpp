#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3+5,mod = 1e9+7;
int c,T,n,p,a[N];
ll qp(ll x,ll y){
	ll res = 1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	ll ans = 0;
	for(int i = 1;i<=n;i++) cin>>a[i],ans+=qp(p,i)+qp(p,a[i]),ans%=mod;
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
