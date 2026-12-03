#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll a,b,k,p,q,c,t;
	cin>>c>>t;
	while(t--){
		ll ans=999999999999999999;
		cin>>a>>b;
		if(a>b)swap(a,b);
		k=b-a;
		if(k==0){
			cout<<a<<'\n';
			continue;
		}
		vector<ll> fac;
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0){
				fac.push_back(i);
				fac.push_back(k/i);
			}
		}
		for(auto i:fac){
			p=(a+i-1)/i;
			q=(b+i-1)/i;
			ans=min(ans,p*q*i);
			//cout<<p<<' '<<q<<' '<<i<<' '<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
