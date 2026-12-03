#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll lcm(ll x,ll y){return x*y/__gcd(x,y);}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--){
		ll a,b,d;cin>>a>>b;if(a>b)swap(a,b);d=b-a;
		if(d==1||(d==2&&(a&1))){cout<<a*b<<"\n";continue;}
		if(d==0){cout<<b<<"\n";continue;}
		ll ans=lcm(a,b);
		for(ll i=1;i*i<=d;++i)
			if(d%i==0){
				ll j=d/i;
				ll L=((a+i-1)/i)*i,R=(L-a)+b;
				if(R<b){R=((b+i-1)/i)*i;L=(R-b)+a;}
				ans=min(ans,lcm(L,R));
				L=((a+j-1)/j)*j;R=(L-a)+b;
				if(R<b){R=((b+j-1)/j)*j;L=(R-b)+a;}
				ans=min(ans,lcm(L,R));
			}
		cout<<ans<<"\n";
	}
	return 0;
}
