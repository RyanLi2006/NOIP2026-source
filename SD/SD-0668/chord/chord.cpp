#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
typedef unsigned long long ull;
typedef long long ll;
ull T,a,b,res;
ull calc(ull a,ull b,ull d)
{
	ull x=(d-a%d)%d;
	return (a+x)*(b+x)/d;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*u%llu",&T);
	while(T--)
	{
		scanf("%llu%llu",&a,&b);
		if(a==b)
		{
			printf("%llu\n",a);
			continue;
		}
		res=a*b;
		if(a>b) std::swap(a,b);
		ull d0=b-a;
		for(ull d(1);d*d<=d0;++d)
		{
			if(d0%d!=0) continue;
			res=std::min(res,calc(a,b,d));
			res=std::min(res,calc(a,b,d0/d));
		}
		printf("%llu\n",res);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
(a+x)(b+x)/gcd(a+x,a-b)

let d(x)=gcd(a+x,a-b)
for d(x1)=d(x2) & x1<x2, only use x1

d(x) | |a-b|
for each d(x) calc min x

min x s.t. d | a+x
x==(-a) (mod d)


*/
