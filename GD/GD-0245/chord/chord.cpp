#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
ll a, b;
int gcd(int a, int b){
	if(b == 0) return a;
	return gcd(b, a % b);
}
void solve(){
	scanf("%lld%lld", &a, &b);
	if(a < b) swap(a, b);
	if(a % b == 0){
		printf("%lld\n", a);
		return ;
	}
	ll ans = LONG_LONG_MAX;
	ll cha = a - b, las;int x;
	for(int i = 1;i <= sqrt(cha);i ++){
		if(cha % i != 0) continue;
		if(b >= i){
			las = (b + i - 1) / i * i;
			ans = min(ans, las * (a + las - b) / gcd(a + las - b, las));
		}else ans = min(ans, (a + i - b) * i / gcd(a + i - b, i));
		x = cha / i;
		if(b >= x){
			las = (b + x - 1) / x * x;
			ans = min(ans, las * (a + las - b) / gcd(a + las - b, las));
		}else ans = min(ans, (a + x - b) * x / gcd(a + x - b, x));
	}
	printf("%lld\n", ans);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t --) solve();
	return 0;
} 
