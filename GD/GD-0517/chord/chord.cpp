#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll f(ll p,ll m,ll n){
	if(n%p==0) return n*m/__gcd(m,n);
	n=(n/p+1)*p;
	m=(m/p+1)*p;
	return n*m/__gcd(m,n);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll n,m;
		cin>>n>>m;
		if(n>m) swap(n,m);
		if(m%n==0) cout<<m<<'\n';
		else{
			ll t=m-n,ans=1e18;
			for(int i=1;i*i<=t;i++){
				if(t%i==0){
					ans=min(ans,f(i,m,n));
					ans=min(ans,f(t/i,m,n));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
