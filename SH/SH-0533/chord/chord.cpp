#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;

ll c,T,a,b;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
vector<ll> p;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		p.clear();
	 	if(b>a) swap(a,b);
	 	ll d=a-b,ans=a*b/gcd(a,b);
	 	for(ll i=1;i*i<=d;i++){
	 		if(d%i==0){
	 			p.push_back(i);
	 			p.push_back(d/i);
			}
		}
		for(auto i:p){
			ll x=(i-a%i);
			ans=min(ans,((a+x)/gcd(a+x,a-b))*(b+x));
		}
		cout<<ans<<"\n";
	 }
	return 0; 
}
