#include <bits/stdc++.h>
using namespace std;
inline int read()
{
	int res = 0;
	char ch = getchar();
	bool tag = 0;
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') tag = 1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		res = (res << 3) + (res << 1) + ch - '0';
		ch = getchar();
	}
	if (tag) return -res;
	return res;
}
void write(long long x)
{
	if (x < 0)
	{
		x = -x;
		putchar('-');
	}
	if (x >= 10) write(x/10);
	putchar(x%10+'0');
}
int op,T;
long long a,b,c,ans,x;
long long gcd(long long x,long long y)
{
	if (y == 0) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	op = read();
	T = read();
	while (T--)
	{
		a = read();
		b = read();
		if (a > b) swap(a,b);
		ans = a / gcd(a,b) * b;
		c = b-a;
		for (long long i=1;i*i<=c;i++)
		{
			if (c % i != 0) continue;
			x = 1ll * (a / i + 1) * i - a;
			ans = min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
			x = 1ll * (a / (c/i) + 1) * (c/i) - a;
			ans = min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
		}
		write(ans);
		puts("");
	}
	return 0;
} 
