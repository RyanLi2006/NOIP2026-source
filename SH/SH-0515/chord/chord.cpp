#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c,T;
ll a,b,t;
ll gcd(ll a,ll b){
	if(b==0ll) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
ll get(ll m){
	ll mn=(b+m-1)/m;
	while(gcd(mn,t/m)!=1) mn++;
	return mn*m-b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		t=a-b;
		ll ans=lcm(a,b);
		for(int i=1;i<=sqrt(t);i++){
			if(t%i==0){
				ll x=get(i);
				ans=min(ans,(b+x)/i*(a+x));
				x=get(t/i);
				ans=min(ans,(b+x)/(t/i)*(a+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000


*/
