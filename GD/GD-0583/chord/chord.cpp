#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b,ans=1e18;
ll c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll c=abs(a-b);
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<"\n";
		}
		else if(abs(a-b)==1){
			cout<<a*b<<"\n";
		}
		else if(max(a,b)<=5e6){
			ll op=0;
			ll ma=max(a,b);
			for(ll i=0;i<=ma;i++){
				if((a+i)*(b+i)/(__gcd(a+i,b+i))<ans){
					op=i;
				}
				ans=min((a+i)*(b+i)/(__gcd(a+i,b+i)),ans);
			}
			cout<<ans<<"\n";
		}
		else{
			ll op=0;
			ll ma=max(a,b);
			ma=min(ma,1000000LL);
			for(ll i=0;i<=ma;i++){
				if((a+i)*(b+i)/(__gcd(a+i,b+i))<ans){
					op=i;
				}
				ans=min((a+i)*(b+i)/(__gcd(a+i,b+i)),ans);
			}
			if(a%c==0){
				cout<<min(ans,a*b/__gcd(a,b))<<"\n";
			}
			else{
				ll x=c-(a%c);
				a+=x;
				b+=x;
				cout<<min(ans,a*b/__gcd(a,b))<<"\n";
			}
		}
	}
} 
