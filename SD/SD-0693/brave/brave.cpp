#include<bits/stdc++.h>
#define N 500005
using namespace std;
int n,q,a[N],x[N];
void solve()
{
	int y;
	long long b,t;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)	scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)	scanf("%d",&x[i]);
	while(q--)
	{
		scanf("%lld%d%lld",&b,&y,&t);
		int p=lower_bound(x+1,x+n+1,y)-x;
		int l=p-1,r=p;
		bool d=0,la=0;
		while(1)
		{
			if(!d)
			{
				if(r>n||x[r]-y>t)	break;
				t-=x[r]-y;
				y=x[r];
				if(a[r]<=b)
				{
					b+=a[r];
					r++;
					la=0;
				}
				else
				{
					if(la)	break;
					la=1;
					d=1;
				}
			}
			else
			{
				if(l<1||y-x[l]>t)	break;
				t-=y-x[l];
				y=x[l];
				if(a[l]<=b)
				{
					b+=a[l];
					l--;
					la=0;
				}
				else
				{
					if(la)	break;
					la=1;
					d=0;
				}
			}
		}
		printf("%lld",b);
		if(q)	putchar(' ');
	}
	putchar('\n');
}
long long s[N],ss[N];
void solve15_17()
{
	long long b,t,y,sum=0;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)	scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)	scanf("%d",&x[i]);
	for(int i=1;i<=n;i++)
	{
		ss[i]=ss[i-1]+a[i];
		if(a[i]>sum)
		{
			s[i]=a[i]-sum;
			sum=a[i];
		}
		else s[i]=0;
		sum+=a[i];
		s[i]+=s[i-1];
	}
	while(q--)
	{
		scanf("%lld%lld%lld",&b,&y,&t);
		y+=t;
		y=min(y,1LL*x[n]);
		int p=upper_bound(s+1,s+n+1,b)-s-1;
		int p2=upper_bound(x+1,x+n+1,(int)y)-x-1;
		printf("%lld",ss[min(p,p2)]+b);
		if(q)	putchar(' ');
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	if(15<=c&&c<=17)
	{
		while(t--)	solve15_17();
		return 0;
	}
	while(t--)	solve();
	return 0;
}
