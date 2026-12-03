#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
ll ans=0;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n;ll p;cin>>n>>p;	
		int x;
		for(int i=1;i<=n;i++)cin>>x;
		for(int i=1;i<=n*n;i++){
			ans=ans+(qpow(p,max(1ll,qpow(n,i-1))))%mod;
			ans%=mod;
		}
		cout<<ans%mod<<'\n';
	}
	return 0;
} 
