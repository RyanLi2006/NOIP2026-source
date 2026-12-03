#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,n,q,T,t,ans,maxs,op;
struct Node
{
	int hp,x;
}e[N];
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
int where(int x,int l,int r)
{
	if (l==r)
	{
		return l;
	}
	int mid=(l+r)/2;
	if (x<e[mid].x)
	{
		return where(x,l,mid);
	}
	else
	{
		return where(x,mid+1,r);
	}
}
void xzC()
{
	while (T--)
	{
		n=read();
		q=read();
		for (int i=1; i<=n; i++)
		{
			e[i].hp=read();
		}
		for (int i=1; i<=n; i++)
		{
			e[i].x=read();
		}
		while (q--)
		{
			int b=read();
			int y=read();
			int r=read();
			int cnt=0;
			r-=(e[++cnt].x-y);
			while (r>=0)
			{
				if (cnt>n)
				{
					break;
				}
				if (b<e[cnt].hp)
				{
					break;
				}
				b+=e[cnt].hp;
				r-=(e[++cnt].x-y);
			}
			write(b);
			putchar(' ');
		}
		puts("");
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	if (c>=15 && c<=17)
	{
		xzC();
		return 0;
	}
	while (T--)
	{
		n=read();
		q=read();
		maxs=INT_MIN;
		for (int i=1; i<=n; i++)
		{
			e[i].hp=read();
		}
		for (int i=1; i<=n; i++)
		{
			e[i].x=read();
			maxs=max(e[i].x,maxs);
		}
		while (q--)
		{
			int b=read();
			int y=read();
			int r=read();
			bool pd=true;
			op=1;
			if (y>maxs)
			{
				write(b);
				putchar(' ');
				continue;
			}
			int rt=where(y,1,n);
			int lt=rt-1;
			r-=abs(e[rt].x-y);
			y=e[rt].x;
			while (r>=0)
			{
				if ((lt<1 && op==-1) || (rt>n && op==1))
				{
					write(b);
					putchar(' ');
					pd=false;
					break;
				}
				if (ans==2)
				{
					write(b);
					putchar(' ');
					pd=false;
					break;
				}
				if (op==1)
				{
					if (b<e[rt].hp)
					{
						op=-1;
						ans++;
					}
					else
					{
						b+=e[rt].hp;
						rt++;
						ans=0;
					}
				}
				else
				{
					if (b<e[lt].hp)
					{
						op=1;
						ans++;
					}
					else
					{
						b+=e[lt].hp;
						lt--;
						ans=0;
					}
				}
				if (op==1)
				{
					r-=abs(e[rt].x-y);
					y=e[rt].x;
				}
				else
				{
					r-=abs(e[lt].x-y);
					y=e[lt].x;
				}
			}
			if (pd)
			{
				write(b);
				putchar(' ');
			}
		}
		puts("");
	}
	return 0;
}
