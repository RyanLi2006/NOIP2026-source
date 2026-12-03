#include<bits/stdc++.h>
#define ll long long
using namespace std;
int tes,T;
ll a,b;
ll cal(ll x){
	return (a+x)/__gcd(a+x,b+x)*(b+x);
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>tes>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) a^=b,b^=a,a^=b;
		ll d=b-a,ans=2e18;
		if(!d) ans=a;
		else{
			for(ll i=1;i*i<=d;i++){
				if(d%i==0){
					int x=i;
					ll l=(a-1)/x*x+x-a,r=(b-1)/x*x+x-b;
					if(!l&&!r) ans=cal(0);
					else if(!l) ans=cal(r);
					else if(!r) ans=cal(l);
					else ans=min(ans,cal(l/__gcd(l,r)*r));
					x=d/i;
					l=(a-1)/x*x+x-a,r=(b-1)/x*x+x-b;
					if(!l&&!r) ans=cal(0);
					else if(!l) ans=cal(r);
					else if(!r) ans=cal(l);
					else ans=min(ans,cal(l/__gcd(l,r)*r));
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

