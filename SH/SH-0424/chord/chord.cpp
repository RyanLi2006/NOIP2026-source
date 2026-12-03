#include<iostream>
#include<cmath>
#include<vector>
#define ll long long
using namespace std;

ll a,b;
bool check(ll x,ll y){
	return max(x,y) % min(x,y) == 0;
}
ll get_num(ll x,ll y){
	return max(x,y) / min(x,y);
}
inline ll gcd(ll x,ll y){
	if(x % y == 0) return y;
	return gcd(y,x % y);
}
ll get_lcm(ll x,ll y){
	ll g = gcd(x,y);
	return x * y / g;
}
void solve1(){
	ll d = abs(a - b);
	ll ans1 = get_lcm(a,b);
	for(ll i = 1;i <= d && i <= 5e5 && max(a,b) + i <= 2e9;i++){
		ans1 = min(ans1,get_lcm(a + i,b + i));
	}
	for(ll i = 1;i <= 5e5 && 1e18 / d > i && 2e9 - i * d > max(a,b);i++){
		ans1 = min(ans1,get_lcm(a + i * d,b + i * d));
	}
	for(ll i = 1;i <= 5e5 && max(a,b) + i + d <= 2e9;i++){
		ans1 = min(ans1,get_lcm(a + i + d,b + i + d));
	}
	printf("%lld\n",ans1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		if(abs(a - b) == 1){
			printf("%lld\n",a * b);
			continue;
		}
		if(min(a,b) == 1){
			printf("%lld\n",max(a,b));
			continue;
		}
		solve1();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
