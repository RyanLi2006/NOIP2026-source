#include<bits/stdc++.h>
#define ll long long 
using namespace std;
vector<ll> w;
ll fft(ll a,ll b){
	if(a<b)swap(a,b);
	if(b==0)return a;
	a=a%b;
	return fft(b,a);
}
void fj(ll a){
	ll p=a;
	ll o=sqrt(a);
	for(int i=2;i<=o;i++){
		if(p%i==0){
			w.push_back(i);
			w.push_back(p/i);
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		w.clear();
		ll a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		ll dx=a-b;
		if(dx==0){
			cout<<a<<"\n";
			continue;
		}
		fj(dx);
		ll c=a/dx*dx+dx;
		ll d=b/dx*dx+dx;
		ll ans=2e18;
//		cout<<c<<" "<<d<<"***\n";
		ll f1=fft(a,b);
		ll f2=fft(c,d);
		ll ans1=(a*b/f1);
		ll ans2=(c*d/f2);
		ans=min(ans1,ans2);
		for(ll i:w){
			c=a/i*i+i;
			d=b/i*i+i;
			f2=fft(c,d);
			ll daan=c*d/f2;
			ans=min(daan,ans);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
