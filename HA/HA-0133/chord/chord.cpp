#include<bits/stdc++.h>
using namespace std;
using ll =long long;
int c,t;
int __gcd(ll x,ll y){
	if(y==0)return x;
	return __gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";	
			continue;
		}else if(a<b){
			ll c=a;
			a=b;
			b=c;
		}
		if(b==1){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		ll ans=1e18;
		int c=a*2;
		while(a<=c){
			ans=min(ans,a*b/__gcd(a,b));
			a++;b++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
