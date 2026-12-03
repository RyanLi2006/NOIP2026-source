#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T, n, a, b, c, d, i, j, g, y;
ll gcd(ll a, ll b){
	ll r;
	while(b>0){
		r=a%b;
		a=b;
		b=r;
	}
	return a;
}
int main(){
	freopen("chord6.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*d %lld", &T);
	while(T--){
		scanf("%lld %lld", &a, &b);
		if(a>b) swap(a, b);//b是大的，a是小的 
		c=b-a;//两数之差
		d=a*b; 
		if(c==1){
			printf("%lld\n", d);
			continue;
		}
		for(i=0; ; i++){
			if(i!=0) a++, b++;
			g=gcd(a, b);//最大公因数 
			y=a*b/g;//最小公倍数 
			if(b%a==0){
				printf("%lld\n", y);
				break;
			} 
		}
	}
	return 0;
} 
