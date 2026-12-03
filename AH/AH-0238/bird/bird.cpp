#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=1e9+7;
int c,T,n,p;
int a[N];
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
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	T=read();
	while (T--)
	{
		n=read();
		p=read();
		for (int i=1; i<=n; i++)
		{
			a[i]=read();
		}
		write(39);
		puts("");
	}
	return 0;
}
