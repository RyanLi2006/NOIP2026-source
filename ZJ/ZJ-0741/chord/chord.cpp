#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll a,b;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void work(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll dlt=b-a;
	if(dlt==0){
		cout<<a<<"\n";
		return;
	}else if(dlt==1){
		cout<<a*b<<"\n";
		return;
	}
	ll x=dlt;
	ll ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=dlt;i++){
//		cout<<i<<" "<<dlt<<"\n";
		if(dlt%i!=0) continue;
		ll numa=a/i*i;
		ll numb=b/i*i;
		numa=i-a+numa;
		numb=i-b+numb;
		ll c=numa+a;
		ll d=numb+b;
		ans=min(ans,c*d/gcd(c,d));
		ll j=dlt/i;
		numa=a/j*j;
		numb=b/j*j;
		numa=j-a+numa;
		numb=j-b+numb;
		c=numa+a;
		d=numb+b;
		ans=min(ans,c*d/gcd(c,d));
//		cout<<"debug: "<<i<<" "<<j<<"\n";
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}