#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int read(){
	int x=0,f=1;char s=getchar();
	while(!isdigit(s)){
		if (s == '-') f=-1; 
		s=getchar();
	}while(isdigit(s)){
		x=x*10+s-'0';
		s=getchar();
	}return x*f;
}

ll gcd(ll a,ll b) {
	if (b == 0) return a;
	return gcd(b,a%b);
}
ll con(ll a,ll b) {
	return 1ll*a*b/gcd(a,b);
}
ll a,b;
void solve(){
	ll t = a-b, res = 0; 
	if (b>t) {
		if (b%t >0) {
			ll x = b/t ;
			ll tar = 1ll*(x+1) * t ;
			a += (tar-b) ; 
			res = con(a,tar);
		}
		else res = con(a,b);	
	}else if (b<t) {
		ll n = t/b ;
		while(t%n!=0) n-- ;
		ll tar = t/n ;
		
		a += tar-b;
		res = con(a,tar);
	}else {
		res = a; 
	}
	printf("%lld\n",res);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),_=read();
	while(_--){
		a=read(),b=read();
		if (b>a) {
			ll tmp = a ;
			a = b ;
			b = tmp ;
		}
		if (a%b == 0) {
			printf("%lld\n",a);
		}else {
			solve();
		}
	}
	
	return 0;
}/*

63 1000000000
   1999999874

*/