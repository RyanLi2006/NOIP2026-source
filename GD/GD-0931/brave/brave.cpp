#include<bits/stdc++.h>
using namespace std;
long long a[600011],a2[600011],x[600011];
long long c,t,n,q;
long long r,b,y,ans=0;
void f(long long ri,long long yi,long long s,long long a1[])
{
	long long k=yi,p=0;
	int l=lower_bound(x+1,x+n+1,yi)-x,r;
	if(ans<a[l-1] && ans<a[l])return;
	if(s==1)
	{
		l=lower_bound(x+1,x+n+1,yi)-x;
		r=lower_bound(x+1,x+n+1,yi+ri)-x;
		if(r==n+1)r--;
		for(int i=l;i<=r;i++)
		{
			ri=ri-(x[i]-k);
			if(ri<0)return;
			k=x[i];
			if(a1[i]<=ans)
			{
				ans+=a1[i];
				a1[i]=0;
				if(ri==0)return;
			}
			else 
			{
				p=1;
				break;
			}
		}
		if(ri==0)return;
		if(p==1)f(ri-1,k-1,-1,a1);
		return;
	}
	else
	{
		l=lower_bound(x+1,x+n+1,yi)-x;
		r=lower_bound(x+1,x+n+1,yi-ri)-x;
		if(x[l]==yi+1)l--;
		for(int i=l;i>=r;i--)
		{
			ri=ri-(k-x[i]);
			if(ri<0)return;
			k=x[i];
			if(a1[i]<=ans)
			{
				ans+=a1[i];
				a1[i]=0;	
				if(ri==0)return;
			}
			else 
			{
				p=1;
				break;
			}
		}
		if(ri==0)return;
		if(p==1)f(ri-1,k+1,1,a1);
		return;
	}
	return;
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
			scanf("%lld",&a[i]);
			a2[i]=a[i];
		}
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int e=1;e<=n;e++)a[e]=a2[e];
			ans=b;
			f(r,y,1,a);
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
