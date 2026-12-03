#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,t,f,p;
int main(void){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	auto gcd=[](ll x,ll y)->ll{
		while(y!=0){
			x%=y;
			y^=x;
			x^=y;
			y^=x;
		}
		return x;
	};
	auto is_prime=[](ll x)->bool{
		if(x<=1) return false;
		if(x==2) return true;
		if(!x&1) return false;
		for(int i=3;i*i<=x;i+=2) if(x%i==0) return false;
		return true;
	};
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",b);
			continue;
		}
		if(a>b){
			a^=b;
			b^=a;
			a^=b;
		}
		t=b-a;
		f=a*b/gcd(a,b);
		if(a==1||b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(t==1){
			printf("%lld\n",f);
			continue;
		}
		if(c>=16&&c<=18){
			printf("%lld\n",(b/t+1)*t);
			continue;
		}
		if(is_prime(t)){
			printf("%lld\n",(b/t+1)*t);
			continue;
		}
		for(int i=1;i<=t;i++){
			p=(a+i)*(b+i)/gcd(a+i,b+i);
			f=p>=f?f:p;
		}
		printf("%lld\n",f);
	}
	return 0;
}
