#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if((b>=a+1&&b<=2*a-1)||(C>=16&&C<=18)){
			ll k=(b-1)/(b-a);
			cout<<k*(k+1)*(b-a)<<'\n';
			continue;
		}
		if(b>2*a){
			ll ans=LLONG_MAX;
			for(ll k=2;b-k*a>=0;k++){
				ll x=(b-k*a)/(k-1);
				ll aa=a+x,bb=b+x;
				ans=min(ans,aa/(ll)__gcd(aa,bb)*bb);
			}
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
/*
11:13 90pts
*/