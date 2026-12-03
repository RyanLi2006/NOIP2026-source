#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
ll tp,T,a,b;
inline ll gcd(ll x,ll y){for(ll tmp;y;)tmp=x,x=y,y=tmp%y;return x;}
inline ll lcm(ll x,ll y){return x/gcd(x,y)*y;}
inline ll cl(ll x,ll y){return (x+y-1)/y;}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&tp,&T);
	for(;T--;){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)
			swap(a,b);
		ll ans=lcm(a,b),bs=b-a;
		for(ll i=1;i*i<=bs;++i){
			if(bs%i)
				continue;
			ll x=cl(a,i)*i-a;
			ans=min(ans,lcm(a+x,b+x));
			if(i*i!=bs){
				x=cl(a,bs/i)*(bs/i)-a;
				ans=min(ans,lcm(a+x,b+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
