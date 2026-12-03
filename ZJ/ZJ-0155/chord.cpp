#include<bits/stdc++.h>
using namespace std;

const int N = 100005;
long long c , T , a , b , d[N] , cnt;

long long gcd(long long x , long long y)
{
	if(!y) return x;
	return gcd(y , x % y);
}

long long get(long long x , long long y) {return x * y / gcd(x , y);}

signed main()
{
	freopen("chord6.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	scanf("%lld %lld" , &c , &T);
	while(T--)
	{
		scanf("%lld %lld" , &a , &b); if(a < b) swap(a , b); cnt = 0;
		for(long long i = 1 ; i * i <= a - b ; i++)
			if((a - b) % i == 0) {d[++cnt] = i; if(i * i != a - b) d[++cnt] = (a - b) / i;}
		long long ans = get(a , b);
		for(long long i = 1 ; i <= cnt ; i++)
		{
			ans = min(get(a + d[i] - a % d[i] , b + d[i] - b % d[i]) , ans);
		}
		printf("%lld\n" , ans);
	}
	return 0;
}
