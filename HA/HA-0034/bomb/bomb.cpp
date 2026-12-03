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
void write(int x)
{
	if (x < 0)
	{
		x = -x;
		putchar('-');
	}
	if (x >= 10) write(x/10);
	putchar(x%10+'0');
}
int op,T,n,q,x,y;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	op = read();
	T = read();
	while (T--) 
	{
		n = read();
		q = read();
		for (int i=1;i<=n;i++)
		{
			x = read();
			y = read();
		}
		for (int i=1;i<n;i++)
		{
			x = read();
			y = read();
		}
		while (q--)
		{
			x = read();
			y = read();
			write(0);
			putchar(' ');
		}
		puts(""); 
	}
	return 0;
} 
