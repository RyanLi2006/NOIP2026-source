#include <cstdio>
#include <cmath>
#include <algorithm>
#define ll long long
using namespace std;

int C, T;
ll a, b, f, ans, i;
ll gcd(ll x, ll y){
	if(!y)	return x;
	return gcd(y, x%y);
}
void cal(ll t){
	t = (t - a%t) % t;
	ans = min(ans, (a+t) * (b+t) / gcd(a+t, b+t));
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--){
		scanf("%lld%lld", &a, &b);
		if(a == b)	printf("%lld\n", a);
		else{
			ans = a*b/gcd(a, b);
			f = abs(a-b);
			for(i=1; i*i<=f; i++){
				if(f%i == 0)	cal(i), cal(f/i);
			}
			printf("%lld\n", ans);
		}
	}
	return 0;
}	//xw
