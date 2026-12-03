#include<cstdio>
#include<algorithm>
typedef long long ll;
typedef __int128 i128;
ll c,T;
ll a,b;
i128 solve(i128 g){
	i128 x=((i128 )a+g-1)/g*g-a;
	return ((i128 )a+x)/g*((i128 )b+x);
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld", &c, &T);
	while(T--){
//		puts("hwrehre");
		scanf("%lld%lld", &a, &b);
		if(a>b) std::swap(a,b);
		ll del=b-a;
		if(!del){
			printf("%lld\n", a);
			continue;
		}i128 ans=a*b;
		for(ll i=1;i*i<=del;++i) if(!(del%i)){
			ans=std::min({ans,solve(i),solve(del/i)});
		}printf("%lld\n", (ll) ans);
	}
	return 0;
}/*
gcd(a+x,b+x)=gcd(a+x,b-a)
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b-a)

gcd(a+x,b-a)|(b-a)
*/