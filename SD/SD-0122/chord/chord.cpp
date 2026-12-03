#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &Read_)
{
	Read_ = 0; char ch = getchar(); bool sgn = 0;
	while(!isdigit(ch)) { sgn |= (ch == '-'); ch = getchar(); }
	while(isdigit(ch)) { Read_ = (Read_ << 3) + (Read_ << 1) + ch - '0'; ch = getchar(); }
	if(sgn) { Read_ = -Read_; }
}
template < typename T > void print(T Print_)
{
	char st[25]; int top = 0;
	if(Print_ < 0) { putchar('-'); Print_ = -Print_; }
	do { st[++top] = Print_ % 10 + '0'; Print_ /= 10; } while(Print_);
	while(top) { putchar(st[top--]); }
}
long long gcd(long long x , long long y)
{
	return (y == 0 ? x : gcd(y , x % y));
}
void solve()
{
	long long a , b;
	read(a);
	read(b);
	if(a < b)
	{
		swap(a , b);
	}
	long long del = a - b;
	long long minn = a / gcd(a , b) * b;
	for(long long i = 1 ; i * i <= del ; i++)
	{
		if(del % i == 0)
		{
			long long add = i - a % i;
			long long aa = a + add , bb = b + add;
			minn = min(minn , aa / i * bb);
			long long j = del / i;
			add = j - a % j;
			aa = a + add , bb = b + add;
			minn = min(minn , aa / j * bb);
		}
	}
	print(minn);
	putchar('\n');
}
signed main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int c , t;
	read(c);
	read(t);
	while(t--)
	{
		solve();
	}
	return 0;
}
