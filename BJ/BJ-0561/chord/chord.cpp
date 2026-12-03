#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		vector<ll> v;
		ll dif=b-a;
		ll ans=lcm(a,b);
		for(ll i=1;i*i<=dif;i++){
			if(dif%i==0){
				v.push_back(i);
				v.push_back(dif/i);
			}
		}
		sort(v.begin(),v.end());
		for(int i=0;i<v.size();i++){
			ll prea=(ll)(a/v[i])*v[i];
			ll preb=prea+dif;
			ans=min(ans,lcm(prea+v[i],preb+v[i]));
		}	
		cout<<ans<<'\n';
	}
	return 0;
}
