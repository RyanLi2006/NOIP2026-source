#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int c,t;
const ll inf=1e18;
ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll ans=inf;
		
		if(c>=1&&c<=9){
			
			for(ll x=0;x<=b;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(b-a,a+x));
			}
		}
		
		if(c>=10&&c<=12){
			ans=a*b;
		}
		if(c>=13&&c<=15){
			if(b-a==0){
				ans=a;
			}
			else if(b-a<=a){
				ll k=a/(b-a);
				k++;
				ll n=k*(b-a);
				for(int x=0;a+x<=n;x++){
					ans=min(ans,(a+x)*(b+x)/gcd(b-a,a+x));
					if(gcd(b-a,a+x)!=1)cout<<gcd(b-a,a+x)<<" "<<(a+x)*(b+x)/gcd(b-a,a+x)<<endl;
				}
			}else{
				for(int x=0;a+x<=b-a;x++){
					ans=min(ans,(a+x)*(b+x)/gcd(b-a,a+x));
					if(gcd(b-a,a+x)!=1)cout<<gcd(b-a,a+x)<<" "<<(a+x)*(b+x)/gcd(b-a,a+x)<<endl;
				}
			}
		}
		if(c>=16&&c<=18){
			
			ll k=a/(b-a);
			k++;
			ll x=k*(b-a)-a;
			ans=min(a*b/gcd(a,b),(a+x)*(b+x)/gcd(b-a,a+x));
				
		}
		cout<<ans<<endl;
	}
	return 0;
}
