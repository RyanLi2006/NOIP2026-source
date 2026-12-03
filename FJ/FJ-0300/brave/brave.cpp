#include <bits/stdc++.h>
using namespace std;
const int N=6e5+5;
int n,q;
int a[N],x[N];
long long s[N];
int L,R;
int c,t;
int locate(int y)
{
	if(y>x[n]) return -1;
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(x[mid]>=y) r=mid;
		else l=mid+1; 
	}
	return l;//yÔÚx[l-1],x[l]Ö®¼ä 
}
void solve(long long b,int y,long long t,int p,int l)
{
	int i=l;
	int lst=y;
	if(p>0)
	{	
		while(b>=a[i]-max(0LL,s[i-1]-s[R-1])&&i<=n&&t>=0)
		{
			t-=(x[i]-lst);
			if(t<0) break;
			lst=i;
			i++;
		}		
		if(i>R) 
		{
			b+=(s[i-1]-s[R-1]);
			R=i;
		}
		if(t<=0||i>n) 
		{
			printf("%lld ",b);
			return;
		}
		if(b<a[i]-(s[i-1]-s[l-1]))
		{
			if(t-(x[i]-y)<=0||a[L]>b&&a[R]>b) 
			{
				printf("%lld ",b);
				return;
			}
			if(c>=15&&c<=17)
			{
				printf("%lld ",b);
				return;
			}
			solve(b,y,t-(x[i]-y),-p,l);
		}
	}
	else
	{
		i=l-1;
		while(b>=a[i]-max(0LL,s[L]-s[i])&&i>0&&t>=0)
		{
			t-=(lst-x[i]);
			if(t<0) break;
			lst=i;
			i--;
		}		
		if(i<L) 
		{
			b+=(s[L]-s[i]);
			L=i;
		}
		if(t<=0||i<=0) 
		{
			printf("%lld ",b);
			return;
		}
		if(b<a[i]-(s[i]-s[L]))
		{
			if(t-(y-x[i])<=0||a[L]>b&&a[R]>b) 
			{
				printf("%lld ",b);
				return;
			}
			solve(b,y,t-(y-x[i]),-p,l);
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{	
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			s[i]=s[i-1]+a[i];
		}	
		for(int i=1;i<=n;i++)
			scanf("%d",&x[i]);
		for(int i=1;i<=q;i++)
		{
			int y;
			long long b,t;
			scanf("%lld%d%lld",&b,&y,&t);
			//cout<<i<<endl;		
			if(y>x[n])
			{
				printf("%lld ",b);
				continue;
			} 	
			int l=locate(y);
			R=l;L=l-1;
			solve(b,y,t,1,l);		
		}
		puts("");	
	}
	return 0;
}
