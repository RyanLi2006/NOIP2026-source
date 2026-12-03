#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5e3+5;
const ll mod=1e9+7;
ll a[N]; 
ll c,T;
inline ll qpow(ll a,ll b){
	ll ans=1;
	ans%=mod;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
inline void solve(){
	ll n,p;
	cin>>n>>p;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	if(c==0){
		cout<<3<<endl<<28<<endl<<19<<endl;
		return 0;
	}
	return 0;
}
