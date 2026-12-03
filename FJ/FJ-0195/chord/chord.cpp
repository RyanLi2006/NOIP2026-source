#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e6+5,inf=1e18;
ll a,b,c,n,m,sum,ans,tot,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;if(a<b)swap(a,b);
		ll d=a-b;
		ans=a*b/__gcd(a,b);
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		for(ll i=1;i<=sqrt(d);i++){
			if(d%i==0){
				ll aa=a+i-a%i,bb=b+i-b%i;
				ans=min(ans,aa*bb/__gcd(aa,bb));
				if(i*i!=d){
					ll aa=a+d/i-a%(d/i)
					,bb=b+d/i-b%(d/i);
					ans=min(ans,aa*bb/__gcd(aa,bb));
				}
			}
		}
		cout<<ans<<'\n';
		//cout<<a*b/__gcd(a,b)<<'\n';
	}
	return 0;
}
