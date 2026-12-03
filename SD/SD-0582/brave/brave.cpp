#include<cstdio>
#include<iostream>
#include<cmath>
using namespace std;
int c,t,n,q,a[100005],x[100005],b,iy,rb;
int f(int xx,int l,int r)
{
	if(xx>x[r]) return r;
	if(xx<x[l]) return 0;
	int mid=(l+r)/2;
	if(x[l]<xx&&xx<x[mid])
		r=mid;
	else l=mid;
	if(mid==l) return l;
	return f(xx,l,r);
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
			scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%d",&x[i]);
		while(q--)
		{
			scanf("%d%d%d",&b,&iy,&rb);
			int ix=f(iy,1,n);
			if(ix==n)
			{
				printf("%d",b);
				continue;
			}
			int pd=1;
			while(rb>=0)
			{
				if(pd)
				{
					if(b>=a[ix+pd])
					{
						ix+=pd;
						rb-=(abs(x[ix]-iy));
						iy=x[ix];
						if(rb<0)
						{
							printf("%d ",b);
							break;
						} 
						b+=a[ix];
					}
					else pd=-pd,rb-=(abs(x[ix]-iy)),iy=x[ix];
				}
				else
				{
					if(b>=a[ix])
					{
						rb-=(abs(x[ix]-iy));
						iy=x[ix];
						ix+=pd;
						if(rb<0)
						{
							printf("%d ",b);
							break;
						} 
						b+=a[ix];
					}
					else pd=-pd,rb-=(abs(x[ix+1]-iy)),iy=x[ix+1];
					
				}
				if(ix==n||ix==0) 
				{
					printf("%d ",b);
					break;
				}
				if(b<a[ix-1]&&b<a[ix+1])
				{
					printf("%d ",b);
					break;
				}
				
			}
		}
		printf("\n");
	}
	return 0;
}
