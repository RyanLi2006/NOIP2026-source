#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long res=0,fh=1;
	char ch;
	ch=getchar();
	while(ch<'0' or ch>'9')
	{
		if(ch=='-')fh=-1;
		ch=getchar();
	}
	while(ch>='0' and ch<='9')
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*fh;
}
void printtttt(long long x)
{
	if(x>=10)printtttt(x/10);
	putchar(x%10+'0');
	return ;
}
void write(long long x,bool hh)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	printtttt(x);
	if(hh)putchar('\n');
	else putchar(' ');
	return ;
}
long long c,t,n,q,b,y,r,ll,rr;
long long a[5000005],x[500005],ans[500005];
bool flag,chec;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		n=read();
		q=read();
		for(long long i=1;i<=n;i++)a[i]=read();
		for(long long i=1;i<=n;i++)x[i]=read();
		for(long long i=1;i<=q;i++)
		{
			b=read();
			y=read();
			r=read();
			rr=lower_bound(x+1,x+1+n,y)-x;
			ll=rr-1;
			flag=true;
			while(r>0)
			{
				if(flag)
				{
					if(r<x[rr]-y)break;
					r-=x[rr]-y;
					y=x[rr];
					if(b>=a[rr])
					{
						b+=a[rr];
						rr++;
						if(rr>n)break;
					}
					else if(b>=a[ll])flag=false;
					else break;
				}
				else
				{
					if(r<y-x[ll])break;
					r-=y-x[ll];
					y=x[ll];
					if(b>=a[ll])
					{
						b+=a[ll];
						ll--;
						if(ll<1)break;
					}
					else if(b>=a[rr])flag=true;
					else break;
				}
			}
			ans[i]=b;
		}
		for(long long i=1;i<=q;i++)write(ans[i],false);
		putchar('\n');
	}
	return 0;
}
