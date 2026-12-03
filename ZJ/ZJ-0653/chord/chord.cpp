#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b,k;
void solve(){
	cin>>a>>b;
	k=__gcd(a,b);
	if(abs(a-b)==1){
		cout<<a*b<<"\n";
		return;
	}
	ll ans=a*b/k,f=abs(a-b),g=min(a,b);
	if(f>=g){
		for(ll i=1;i*i<=f;i++){
			if(f%i==0){
				if(i>=g){
					ans=f+i;
					break;
				}
				if(f/i>=g){
					ans=f+(f/i);
				}
			}
		}
	}
	else{
		ll w=g/f;
		if(g%f) w++;
		ans=w*(f+w*f);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

