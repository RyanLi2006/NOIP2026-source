#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll gcd(ll a,ll b){
	ll c=b%a;
	while(c){
		b=a,a=c;
		c=b%a;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(b==a+1){
			cout<<a*b<<endl;
			continue;
		}
		ll d=b-a,ans=1e18;
		if(a<=d){
			for(ll i=1;i*i<=d;i++){
				if(d%i!=0) continue;
				if(a<=i)
					ans=min(ans,b+i-a);
				if(i*i!=d&&a<=d/i)
					ans=min(ans,b+d/i-a);
			}
            cout<<ans<<endl;
			continue;
		}
	    ll p=a/d;
	    if(a%d!=0) p++;
	    if(p*d-a>=1e7+10){
	    	cout<<a*b/gcd(a,b)<<endl;
	    	continue;
		}
	    for(ll i=a,j=b;i<=p*d;i++,j++)
	    	ans=min(ans,i*j/gcd(i,j));
        cout<<ans<<endl;
	}
	return 0;
}
