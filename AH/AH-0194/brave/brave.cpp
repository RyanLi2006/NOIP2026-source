#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int c,t,n,q;
long long a[N],x[N],sum[N],maxn[N];
long long b,y,r;
long long read()
{
	long long s=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')flag=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*flag;
}
void write(long long x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
			maxn[i]=max(maxn[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++)x[i]=read();
		
		if(c<=9)
		{
			while(q--)
			{
				b=read();y=read();r=read();
				int lft,rgt,fx=1,now;
				for(int i=1;i<n;i++)
				{
					if(x[i]<y&&x[i+1]>y)lft=i,rgt=i+1;
				}
				if(y>x[n])
				{
					lft=n;
					rgt=n+1;
				}
				if(y<x[1])
				{
					lft=0;
					rgt=1;
				}
				now=rgt;
				if(r<x[rgt]-y)
				{
					write(b);
					r=0;
					putchar(' ');
				}
				else
				{
					r-=x[rgt]-y;
					if(a[rgt]>b)fx=-fx;
					else b+=a[rgt],rgt++;
				
				
					while(r)
					{
						if(a[lft]>b&&a[rgt]>b)r=0;
						if(fx==1)
						{
							if(r<x[rgt]-x[now]||rgt>n)
							{
								r=0;
							}
							else
							{
								r-=x[rgt]-x[now];
								now=rgt;
								if(a[rgt]>b)fx=-fx;
								else b+=a[rgt],rgt++;
							}
						}
						else if(fx==-1)
						{
							if(r<x[now]-x[lft]||lft<1)
							
								r=0;
							else
							{
								r-=x[now]-x[lft];
								now=lft;
								if(a[lft]>b)fx=-fx;
								else b+=a[lft],lft--;
							}
						}
					}
					write(b);
					putchar(' ');
				}
				
			}puts("");
		}
		else if(15<=c&&c<=17)
		{
			while(q--)
			{
				
				b=read();y=read();r=read();
				int ll=1,rr=n,mid;
				while(ll<rr)
				{
					mid=(ll+rr+1)>>1;
					if(x[mid]<=rr&&maxn[mid]<=b)ll=mid;
					else r=mid-1;
				}
				write(b+sum[ll]);
				putchar(' ');
			}
			puts("");
		}
		else
		{
			while(q--)
			{
				
				b=read();y=read();r=read();
				int ll=1,rr=n,mid;
				while(ll<rr)
				{
					mid=(ll+rr+1)>>1;
					if(x[mid]<=rr)ll=mid;
					else r=mid-1;
				}
				write(b+sum[ll]);
				putchar(' ');
			}
			puts("");
		}
	}
	return 0;
}
