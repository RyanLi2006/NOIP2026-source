#include<bits/stdc++.h>
using namespace std;
using ll=long long;
inline ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a==b){
		cout<<b<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	if(a==1){
		cout<<b<<"\n";
		return;
	}
	ll c=b-a,ans=a/gcd(b,a)*b;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			ll x=i;
			ll na=(x+a-1)/x*x;
			ll nb=(x+b-1)/x*x;
			ans=min(ans,na/gcd(nb,na)*nb);
			x=c/i;
			na=(x+a-1)/x*x;
			nb=(x+b-1)/x*x;
			ans=min(ans,na/gcd(nb,na)*nb);
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;while(T--)solve();
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
