#include<bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ce,T;
	cin>>ce>>T;
	while(T--){
		ll a,b,c;
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(c==1){
			cout<<a*b<<endl;
			continue;
		}else if(c==0){
			cout<<a<<endl;
			continue;
		}
		queue<ll> s;
		for(ll i=1;i<=sqrt(c);i++){
			if(c%i==0){
				s.push(i);
				s.push(c/i);
			} 
		}
		ll ans=1e18;
		while(!s.empty()){
			ll n=s.front();
			s.pop();
			ll x=n*(((a-1)/n)+1);
			ll ca=x-a;
			ll y=b+ca;
			ll mib=x/__gcd(x,y)*y;
//			cout<<n<<' '<<x<<' '<<mib<<endl;
			ans=min(ans,mib);
		}
		cout<<ans<<endl;
	}
	
	
	return 0;
}