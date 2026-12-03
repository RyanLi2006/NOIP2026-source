#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		ll delta=a-b;
		ll g=gcd(a,b);
		ll ans=a*b/g;
		//cout<<ans<<' ';
		for(ll i=1;i*i<=delta;i++){
			if(delta%i==0){
				ll x=i-b;
				ll res=(a+x)*(b+x)/gcd(a+x,b+x);
				//cout<<x<<' '<<res<<'\n';
				if(x>=0) ans=min(ans,res);
				x=delta/i-b;
				res=(a+x)*(b+x)/gcd(a+x,b+x);
				//cout<<x<<' '<<res<<'\n';
				if(x>=0) ans=min(ans,res);
			}
		}
		ll x=a-b-b%(a-b);
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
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
*/
