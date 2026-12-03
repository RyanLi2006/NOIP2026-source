#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		ll d=b-a;
		if(d==1){
			cout<<1ll*a*b<<'\n';
			continue;
		}else if(d==0){
			cout<<a<<'\n';
			continue;
		}
		if(a<=d){
			ll ans=2e18;
			ll i=1;
			for(;i*i<=d;i++){
				if(d%i==0){
					ll j=d/i;
					if(j>=a)ans=min(ans,j+d);
					if(i>=a)ans=min(ans,i+d);
				}
			}
			cout<<ans<<'\n';
		}
		else{
			if(a%d==0){
				ll t=a/d;
				cout<<t*(t+1)*d<<'\n';
			}else{
				ll t=a/d+1;
				cout<<t*(t+1)*d<<'\n';
			}
		}
	}
	return 0;
}
