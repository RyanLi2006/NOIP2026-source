#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=5e5+3;
long long c,t,n,q,a[N],x[N],b,y,r,f[N],s[N];
long long read()
{
	long long k=1,x=0;
	char c=getchar();
	while (c<'0'||c>'9')
	{
		if (c=='-')
			k=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return k*x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while (t--)
	{
		n=read();
		q=read();
		for (int i=1;i<=n;++i)
		{
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		for (int i=1;i<=n;++i)
			x[i]=read();
		for (int j=1;j<=q;++j)
		{
			b=read();
			y=read();
			r=read();
			if (c<15)
			{
				memcpy(f,a,sizeof(f));
				bool g=1;
				int p=upper_bound(x+1,x+n+1,y)-x;
				r-=x[p]-y;
				y=x[p];
				if (r>=0)
					while (g)
					{
						while (b>=f[p])
						{	
							b+=f[p];
							f[p]=0;
							r-=x[p+1]-x[p];
							y=x[++p];
							if (r<0||y>x[n]||p>n)
							{
								g=0;
								break;
							}
						}
						if (!g||(b<a[p]&&b<a[p-1]))
							break;
						r-=x[p]-x[--p];
						y=x[p];
						while (b>=f[p])
						{
							b+=f[p];
							f[p]=0;
							r-=x[p]-x[p-1];
							y=x[--p];
							if (r<0||y<x[1]||p<1)
							{
								g=0;
								break;
							}
						}
						r-=x[p+1]-x[p];
						y=x[++p];
					}
				}
			else
			{
				int l,i=1,m=lower_bound(x+1,x+n+1,r+y)-x;
				do
				{
					l=i;
					i=min((int)(upper_bound(a+l,a+n+1,b)-a),m);
					b+=s[i-1]-s[l-1];
				}
				while (l<i&&i<m);
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}
