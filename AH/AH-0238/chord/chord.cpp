#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int read()
{
	int f=1,s=0;
	char ch=getchar();
	
	while (!isdigit(ch))
	{
		if (ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	while (isdigit(ch))
	{
		s=s*10+ch-'0';
		ch=getchar();
	}
	return f*s;
}
void write(int x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9)
	{
		write(x/10);
	}
	putchar(x%10+'0');
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	T=read();
	while (T--)
	{
		a=read();
		b=read();
		int ans=0;
		if (a<b)
		{
			swap(a,b);
		}
		if (a==b)
		{
			write(a);
			puts("");
			continue;
		}
		int d=a-b;
		int t=d/b;
		int dd=d;
		if (t>=2)
		{
			int k=__gcd(t,d);
			d/=k;
		}
		int x=b/d;
		if (b%d!=0)
		{
			x++;
		}
		b=x*d;
		a=b+dd;
		int s=__gcd(a,b);
		int l=a/s;
		int r=b/s;
		ans=l*r*s;
		write(ans);
		puts("");
	}
	return 0;
}
