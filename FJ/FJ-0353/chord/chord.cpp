#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
ll a, b, ans;
ll gcd(ll x, ll y){
	if(x == y) return x;
	ll mmax = x>y?x:y, mmin = x<y?x:y;
	if(mmax%mmin == 0) return mmin;
	mmax %= mmin;
	if(mmax == 0) return mmin;
	else return gcd(mmax, mmin);
}
bool is_prime(int x){
	for(int i = 2; i*i <= x; i++){
		if(x%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		ll tmp = gcd(a, b);
//		printf("%lld\n", tmp);
		a/=tmp; b/=tmp;
		if(abs(a-b)==1){
			ans = a*b;
		}
		else if(a==b){
			ans = a;
		}
		else if(a==1 || b==1) ans = a>b?a:b;
		else{
			ll tmax = max(a, b), tmin = min(a, b), x = 0;
			int d = tmax - tmin;
//			printf("%d\n", d);
			if(d/tmin>=2){
				if(is_prime(d)) x = d-tmin;
				else{
					while(d%tmin!=0){
						x++;
						tmin++;
					}
				}
				
//				printf("%lld\n", x);
				ans = tmax + x;
			}
			else{
				x = d-tmin%d;
//				printf("%lld\n", x);
				ans = (tmax+x)/d*(tmin+x);
			}
			
		}
		
		
		printf("%lld\n", ans*tmp);
	}
	
	
}
