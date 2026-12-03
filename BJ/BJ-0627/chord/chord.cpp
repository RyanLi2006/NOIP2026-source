#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll ty(ll d,ll minn,ll x){
	ll k=(minn+x-1)/x;
	return k*k*x+k*d;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll d=abs(a-b),minn=min(a,b);
		ll ans=9e18;
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=d/i;i++){
			if(d%i==0){
				ans=min(ans,ty(d,minn,i));
				if(d/i!=i) ans=min(ans,ty(d,minn,d/i));
			}	
		}
		cout<<ans<<"\n";
	}
	return 0;
}
