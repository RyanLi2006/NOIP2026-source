#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
using namespace std;
//head
const ll INF=2e18;
void solve()
{
	ll a,b;cin>>a>>b;
//	if(a==b) {cout<<a<<'\n';return ;}
	ll d=abs(a-b),ans=a/__gcd(a,b)*b;
	for(ll i=1;i*i<=d;i++){
		if(d%i==0){
			ll x=(a+i-1)/i*i-a;
			if((a+x)%i==0&&(b+x)%i==0) ans=min(ans,(a+x)/i*(b+x));
			if(i*i!=d){ll t=d/i;
				x=(a+t-1)/t*t-a;
				if((a+x)%t==0&&(b+x)%t==0) ans=min(ans,(a+x)/t*(b+x));	
			}
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int c,T;cin>>c>>T;
	while(T--) solve();
} 
