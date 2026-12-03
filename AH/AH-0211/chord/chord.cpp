#include<bits/stdc++.h>//样例6没过，等待修改
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	if(y == 0) return x;
	return gcd(y,x % y);
}
void HeHNCu(){
	ll a,b;scanf("%lld %lld",&a,&b);
	if(a > b)swap(a,b);
	if(a == b || b % a == 0){printf("%lld\n",b);return;}
	if(b - a == 1){printf("%lld\n",a * b);return;}
	//当b-a > a的时候，考虑把b凑为a的倍数，找b-a因数中第一个大于等于a的数字l，a,b加l - a
	//当b-a < a的时候，对b-a分解，找到一个最小的大于1的因数，把a凑为该因数的倍数r，a,b加上r - a
	//需要保证a,b互质，最后再乘plus还原
	ll plus = gcd(a,b);a /= plus,b /= plus;
	//printf("%lld %lld\n",a,b);
	ll delta = b - a;
	if(b - a == 1){printf("%lld\n",a * b * plus);return;}
	if(delta > a){
		ll ans = LLONG_MAX;
		for(int i = 1;i * i <= delta;i ++){
			if(delta % i == 0){
				if(i >= a)ans = min(ans,i - a);
				if(delta / i >= a)ans = min(ans,delta/i - a);
			}
		}
		a += ans, b += ans;
		printf("%lld\n",plus * a * b / gcd(a,b));
	}else{
		ll ans = LLONG_MAX;
		for(int i = 1;i * i <= delta;i ++){
			if(delta % i == 0 && i != 1){
				ll tmp = i - a % i;
				ans = min(ans,plus * (a + tmp) * (b + tmp) / gcd((a + tmp),(b + tmp)));
			}
		}
		printf("%lld\n",ans);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%d%d", &c,&t);
	while(t--)
		HeHNCu();
}
