#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mo=1e9+7;
ll c,t;
ll n,p;
ll a[5005];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		ll ans=0;
		for(ll i=n;i<=n+2*n-2;++i){
			ans=(ans+(ll)pow(p,i))%mo;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

