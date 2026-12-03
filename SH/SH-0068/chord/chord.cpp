#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18+5;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b; if(a>b) swap(a,b);
		if(a==b){cout<<a<<endl; continue;}
		ll d=b-a; ll mx=sqrt(d),ans=INF;
		for(ll i=1;i<=mx;i++) if(d%i==0){
			ll gcd1=i,gcd2=d/i;
			ll x=((a-1)/gcd1+1)*gcd1-a;
			ll xx=((a-1)/gcd2+1)*gcd2-a;
			ans=min(ans,min((a+x)*(b+x)/gcd1,(a+xx)*(b+xx)/gcd2));
		}
		cout<<ans<<endl;
	}
	return 0;
}

