#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll read(){
	ll x=0;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while('0'<=c&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x;
}
ll gcd(ll x,ll y){
	if(x<y){
		ll z=x;
		x=y;
		y=z;
	}
	if(y==0)return x;
	return gcd(y,x%y);
}
int C,T;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		a=read();
		b=read();
		ll g=gcd(a,b);
		a/=g;
		b/=g;
		if(a<b){
			ll z=a;
			a=b;
			b=z;
		}
		if(a%b==0){
			printf("%lld\n",a*g);
			continue;
		}
		if(a==b+1){
			printf("%lld\n",a*b*g);
			continue;
		}
		if(a>2*b){
			ll x=2;
			ll ans=0;
			while(a>x*b){
				if((a-x*b)%(x-1)==0)ans=(a-x*b)/(x-1);
				x++;
			}
			printf("%lld\n",(a+ans)*g);
			continue;
		}
		ll m=a-b;
		ll z=a/m;
		printf("%lld\n",z*(z+1)*m*g);
	}
	return 0;
}