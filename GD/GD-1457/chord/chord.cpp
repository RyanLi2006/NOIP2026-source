#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1e18;
ll T , a , b , cc;
ll gcd(ll a,ll b){
	if( b%a == 0 ) return a;
	return gcd( b%a , a );
}
ll fun1(ll t){
	if( a%t == 0 && t != 1 ) return 1;
	ll c = (a+t-1)/t , d = (b+t-1)/t;
	for(ll i = 0;;i++)
		if( gcd(c+i , d+i) == 1 ) return i*t+t-a%t;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	
	cin >> cc >> T;
	while( T-- ){
		cin >> a >> b;
		if( a == b ){
			cout << a <<"\n";
			continue;
		}
		ll k = max( a-b , b-a ) , ans = a*b/gcd(a,b);
		for(ll t = 1;t*t <= k;t++){
			if( k%t == 0 ){
				if( t > 1 ){
					ll x = fun1(t);
					ans = min( ans , (a+x)*(b+x)/t );
				}
				if( k/t > 1 ){
					ll x = fun1(k/t);
					ans = min( ans , (a+x)*(b+x)/(k/t) );
				}
			}
		}
		cout << ans <<"\n";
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
