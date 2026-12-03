#include <iostream>
#include <algorithm>

using namespace std;
typedef long long LL;
int t, c;

LL gcd(LL a, LL b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

LL chord(LL a, LL b)
{
	if(a < b) swap(a, b);
	if(b == 1) return a;
	LL g = gcd(a, b);
	a /= g, b /= g;
	LL res = a * b * g;
	if(a - b == 1) return res;
	
//	cerr << 1 << a << " " << b << " " << res;
    
	
//	LL end = res;
	
	LL d = a - b;
	a -= 1, b -= 1;
	for(LL i = 0; i <= d; i ++ )
	{
		a ++ , b ++ ;
//		cerr << "i =" << i << " " << a << " " << b << " ";
		if(d % b == 0) 
			return g * min(res, a);
		
	}
	return res;
}

int main() 
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	LL a, b;
	while(t -- )
	{
		LL res;
		scanf("%lld%lld", &a, &b);
		
		res = chord(a, b);
		printf("%lld", res);
		puts("");
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}

