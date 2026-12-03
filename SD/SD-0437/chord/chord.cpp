#include<bits/stdc++.h>
#define ll long long
using namespace std;
int cc,t;
ll a,b,l,r,d,g,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cc>>t; 
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a,g=__gcd(a,b);
		if(b%a==0) cout<<b<<"\n";
		else if(d<a){
			ans=1e9;
			if(a<=100&&b<=100){
				ll n=a*b;
				for(ll i=b;i<=n;i++){
					for(ll j=1;j<=i-b;j++){
						if(i%(a+j)==0&&i%(b+j)==0) ans=min(ans,i);
					}
				}
				cout<<ans<<"\n";
			}
			else cout<<(a*b)/g<<"\n"; 
		}
		else{
			ans=0;
			for(ll i=2;i*i<d;i++){
				if(d%i==0){
					if(i>a) ans=max(ans,i);
					if(d/i>a) ans=max(ans,d/i);	
				}
			}
			if(ans==0) ans=d;
			cout<<ans+d<<"\n";
		}
	}
	return 0;
}
