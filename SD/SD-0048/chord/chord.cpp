#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll c,t,a,b;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(2ll*a<=b){
			ll t=b-a,ans=1;
			for(ll i=1;i<=sqrt(t);i++){
				if(t%i==0){
					if(b-(i+1)*a>=0) ans=max(ans,i);
					if(b-(t/i+1)*a>=0) ans=max(ans,t/i);
				}
			}
			cout<<b+(t/ans)-a<<"\n";
			continue;
		}
		ll t=b-a;
		ll l=1,r=1000000000,ans=1;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(mid*t>=b){
				r=mid-1;ans=mid;
			}else l=mid+1;
		}
		cout<<ans*(ans-1)*t<<"\n";
	}
	
	return 0;
}
