#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	if(b==0)
		return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	ll ret=a/gcd(a,b)*b;
	return ret;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b,ans;
		cin>>a>>b;
		ans=a*b;
		if(a>b)
			swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(ll i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				ll aa=((a+i-1)/i)*i,bb=((b+i-1)/i)*i,j=(b-a)/i;
				ans=min(ans,lcm(aa,bb));
				aa=((a+j-1)/j)*j,bb=((b+j-1)/j)*j;
				ans=min(ans,lcm(aa,bb));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
