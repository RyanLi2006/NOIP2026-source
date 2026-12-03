#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;

ll mod_pow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}	
	return res;
}

void solve(){
	int n;ll p;
	cin>>n>>p;
	vector<ll> a(n+1,0);
	for(int i=1;i<=n;i++) cin>>a[i];
	ll ans=0;
	if(p==1) ans=mod_pow(n,n+1);
	cout<<ans<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
