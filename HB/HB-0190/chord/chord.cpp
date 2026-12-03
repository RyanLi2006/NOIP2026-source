#include<bits/stdc++.h>
using namespace std;
#define ll long long 
inline ll gcd(ll m,ll n){
    while(n!=0){
	  ll t=m%n;
	  m=n;n=t;
	}
    return m;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;ll ans=4e18;
		for(int i=0;i<=500000;i++){
			ll ljc=gcd(a+i,b+i);
			ll xll=(a+i)/ljc*(b+i);
			ans=min(xll,ans);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
