#include<bits/stdc++.h>
#ifdef __linux__
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#endif
#define int long long
#define code using
#define by namespace
#define plh std
code by plh;
namespace fastio
{
	inline int read()
	{
		int z=0,f=1;
		char c=getchar();
		if(c==EOF)
		{
			exit(0);
		}
		while(c<'0'||c>'9')
		{
			if(c=='-')
			{
				f=-1;
			}
			c=getchar();
		}
		while(c>='0'&&c<='9')
		{
			z=z*10+c-'0';
			c=getchar();
		}
		return z*f;
	}
	inline void write(int x)
	{
		if(x<0)
		{
			putchar('-');
			x=-x;
		}
		static int top=0,stk[106];
		while(x)
		{
			stk[++top]=x%10;
			x/=10;
		}
		if(!top)
		{
			stk[++top]=0;
		}
		while(top)
		{
			putchar(char(stk[top--]+'0'));
		}
	}
	inline void read(int *st,int *ed)
	{
		for(;st!=ed;st++)
		{
			(*st)=read();
		}
	}
	inline void write(int *st,int *ed,char c)
	{
		for(;st!=ed;st++)
		{
			write(*st);
			putchar(c);
		}
	}
}
using namespace fastio;
const int N=5e5+6;
struct mon{
	int at,x;
}a[N];
int n,q,s[N],stl[N][26],str[N][26];
int findgt(int x)
{
	int l=1,r=n,pos=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].x>x)
		{
			pos=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return pos;
}
int findge(int x)
{
	int l=1,r=n,pos=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].x>=x)
		{
			pos=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return pos;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		a[0].x=-1e18;
		for(int i=1;i<=n;i++)
		{
			a[i].at=read();
			s[i]=s[i-1]+a[i].at;
			str[i][0]=a[i].at-s[i-1];
			stl[i][0]=a[i].at+s[i];
		}
		for(int i=1;i<=n;i++)
		{
			a[i].x=read();
		}
		for(int j=1;j<=20;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				str[i][j]=max(str[i][j-1],str[i+(1<<j-1)][j-1]);
			}
			for(int i=n;i-(1<<j)+1>=1;i--)
			{
				stl[i][j]=max(stl[i][j-1],stl[i-(1<<j-1)][j-1]);
			}
		}
		while(q--)
		{
			int at=read(),x=read(),t=read();
			int r=findgt(x),l=r-1;
			bool fl=false;
			while(1)
			{
				int rr=r;
				for(int j=20;j>=0;j--)
				{
					if(rr+(1<<j)-1>n)
					{
						continue;
					}
					if(str[rr][j]<=at-s[l])
					{
						rr+=(1<<j);
					}
				}
				if(rr==r)
				{
					if(fl)
					{
						break;
					}
				}
				int w=a[rr].x-x;
				if(rr>n||w>t)
				{
					int ed=x+t;
					rr=findgt(ed);
					r=max(r,rr);
					break;
				}
				t-=w;
				r=rr;
				x=a[r].x;
				fl=true;
				int ll=l;
				for(int j=20;j>=0;j--)
				{
					if(ll-(1<<j)+1<1)
					{
						continue;
					}
					if(stl[ll][j]<=at+s[r-1])
					{
						ll-=(1<<j);
					}
				}
				if(ll==l)
				{
					if(fl)
					{
						break;
					}
				}
				w=x-a[ll].x;
				if(!ll||w>t)
				{
					int ed=x-t;
					ll=findge(ed)-1;
					l=min(l,ll);
					break;
				}
				t-=w;
				l=ll;
				x=a[l].x;
				fl=true;
			}
			write(at+s[r-1]-s[l]);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}