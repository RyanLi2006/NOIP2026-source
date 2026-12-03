#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll calc(ll d){
	if(d>=b){
		ll x=d-b;
		return (a+x)/d*(b+x);
	}
	ll temp=b/d+(b%d!=0);
	while(__gcd(temp,(a-b)/d)!=1) temp++;
	temp*=d;
	ll x=temp-b;
	return (a+x)/d*(b+x);
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll ans=a/__gcd(a,b)*b;
	for(ll i=1;i*i<=a-b;i++){
		if((a-b)%i!=0) continue;
		ans=min(ans,calc(i));
		ans=min(ans,calc((a-b)/i));
	}
	cout<<ans<<'\n';
}
int c,t;
int main(void){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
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
1 1
1000 1
4 13
999 1000
*/
