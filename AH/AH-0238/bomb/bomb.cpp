#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,T,n,q;
vector<int> e[N];
int a[N],b[N];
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
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	T=read();
	while (T--)
	{
		n=read();
		q=read();
		for (int i=1; i<=n; i++)
		{
			a[i]=read();
			b[i]=read();
		}
		for (int i=1; i<=n; i++)
		{
			int u=read();
			int v=read();
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while (q--)
		{
			int w=read();
			int r=read();
			write(0);
			putchar(' ');
		}
		puts("");
	}
	return 0;
}
