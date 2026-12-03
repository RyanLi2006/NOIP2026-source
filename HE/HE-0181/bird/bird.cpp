#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		bool ok=true;
		ll ans=1;
		ll n,p;
		cin>>n>>p;
		ll a[N];
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=p*p;
		cout<<ans<<endl;
	}
	return 0;
}
