#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
#define ll long long
inline ll read(){
	ll x = 0;
	char ch = getchar();
	while(!isdigit(ch))ch = getchar();
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar(); 
	}
	return x;
}
int c,T;
ll calc(ll x,ll y,ll z){
	if(x % z == 0)return x / z * y;
	ll s = x / z;//计算商 
	ll yu = x - s * z;//计算余数 
	ll n = z - yu;//计算要加的值 
	ll nx = n + x , ny = n + y;
	return nx / z * ny; 
}
ll getgcd(ll x,ll y){
	ll a=max(x,y),b=min(x,y);
	if(a % b == 0)return b;
	return getgcd(b,a - a/b*b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c = read(),T = read();
	while(T--){
		ll a = read() , b = read();
		ll res = abs(a-b);
		ll t = sqrt(res);
		ll ans = a / getgcd(a,b) * b ;
		for(ll d = 1 ; d <= t ; d ++){
			if(res % d ==0){
				ll c1 = calc(a,b,d);
				ans = min(ans , c1);
				ll c2 = calc(a,b,res/d);
				ans = min(ans , c2);
			}
		}
		cout << ans << "\n";
	}
	return 0; 
}
