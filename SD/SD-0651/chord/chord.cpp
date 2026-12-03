#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll inf=1e18;

ll c,t;

bool isprime(ll m){
	for(int i=2;i*i<=m;i++){
		if(m%i==0) return false; 
	}
	return true;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		ll ans=0;
		ll cha=max(a,b)-min(a,b);
		if(b%a==0||a%b==0){
			ans=max(a,b);
			cout<<ans<<'\n';
		}
		else if(cha==1||cha==1){
			ans=a*b;
			cout<<ans<<'\n';
		}
		else if(isprime(cha)){
			ll n=max(a,b);
			ll m=min(a,b);
			ans=(n-m)*2;
			cout<<ans<<'\n';
		}
		else{
			for(ll x=0;x<=a;x++){
				for(ll i=max(a,b);i<=a*b;i++){
					if((i%(a+x)==0)&&(i%(b+x)==0)){
						ans=i;
						break;
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
