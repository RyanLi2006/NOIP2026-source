#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll ans=1,ans1=INT_MAX;
		ll a,b;
		cin>>a>>b;
		bool ok=false;
		if(a%b==0||b%a==0){
			ans=max(a,b);
			ok=true;
		}
		else if(abs(a-b)==1){
			ans=a*b;
			ok=true;
		}
		else for(ll i=1;i<=5;i++){
			ll j=i;
			ans=1;
			ll a1=a+j;
			ll b1=b+j;
			for(ll i=2;i<=max(a1,b1);i++){
					if(a1%i==0&&b1%i==0){
						ans*=i;
						a1=a1/i;
						b1=b1/i;
						while(a1%i==0&&b1%i==0){	
							a1=a1/i;
							b1=b1/i;
							ans*=i; 
						}
					}
					if(a1%i==0&&b1%i!=0){
						ans*=i;
						a1=a1/i;
						while(a1%i==0){	
							a1=a1/i;
							ans*=i; 
						}
					}
					if(a1%i!=0&&b1%i==0){
						ans*=i;
						b1=b1/i;
						while(b1%i==0){	
							b1=b1/i;
							ans*=i; 
						}
					}
				}
				ans1=min(ans1,ans);
		}
		if(ok) cout<<ans<<endl;	
		else cout<<ans1<<endl;
	}
	return 0;
}
