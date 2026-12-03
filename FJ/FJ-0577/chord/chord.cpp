#include <bits/stdc++.h>
using namespace std;
#define rt return
typedef long long ll;
ll c,t,a,b;
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	ll d=b-a,ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=d;i++){
		if(d%i==0){
			ll x,y;
			if(b%i==0) x=b;
			else x=(b/i+1)*i;
			if(a%i==0) y=a;
			else y=(a/i+1)*i; 
			if(x-b==y-a){
				ans=min(ans,x*y/__gcd(x,y));
			}	
			if(b%(d/i)==0) x=b;
			else x=(b/(d/i)+1)*(d/i);
			if(a%(d/i)==0) y=a;
			else y=(a/(d/i)+1)*(d/i); 
			if(x-b==y-a){
				ans=min(ans,x*y/__gcd(x,y));
			}	
		}
	}printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(;t;--t) solve();
	rt 0; 
}
