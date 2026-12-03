#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';continue;
		}
		ll c=a-b;
		vector<ll>s;
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				s.push_back(i);
				if(c/i!=i)s.push_back(c/i);
			}
		}ll ans=2e18;
		for(int i=0;i<s.size();i++){
			ll p=s[i]-b%s[i];
			if(b%s[i]==0)p=0;
			ll Lcm=(a+p)*(b+p)/ __gcd(a+p,b+p);
			ans=min(ans,Lcm);
		}cout<<ans<<'\n';
	}return 0;
}
