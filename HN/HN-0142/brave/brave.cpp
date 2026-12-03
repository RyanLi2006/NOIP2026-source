#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>

using namespace std;

const int N=5e5+100;

struct Brave
{
	int b;
	int x;
	Brave()
	{
		b=0;
		x=0;
	}
};
Brave B[N];
int n;
int Find(int x)
{
	int l=0,r=n+1;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(B[mid].x>=x)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return l;
}

long long calc(int d,long long b,long long res)
{
	int l=d-1,r=d;
	bool flag=true;
	bool vis=false;
	while(res>=0)
	{
		if(flag==true)
		{
			if(r>n)break;
			if(B[r].b>b)
			{
				if(vis)
					break;
				flag=false;
				res-=(B[r].x-B[l].x);
				vis=true;
				continue;
			}
			else
			{
				vis=false;
				b+=B[r].b;
				res-=(B[r+1].x-B[r].x);
				r++;
				if(r>n)
					break;
			}
			continue;
		}
		if(flag==false)
		{
			if(l<1)break;
			if(B[l].b>b)
			{
				if(vis)
					break;
				flag=true;
				res-=(B[r].x-B[l].x);
				vis=true;
				continue;
			}
			else
			{
				vis=false;
				b+=B[l].b;
				res-=(B[l].x-B[l-1].x);
				l--;
				if(l<1)
					break;
			}
			continue;
		}
	}
	return b;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&B[i].b);
		}
		B[0].x=-2e9;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&B[i].x);
		}
		B[n+1].x=2e9;
		int b,y;
		long long r;
		for(int i=1;i<=q;i++)
		{
			scanf("%d%d%lld",&b,&y,&r);
			int d=Find(y);
			if(B[d].x-y>r)
			{
				printf("%d ",b);
				continue;
			}
			r-=(B[d].x-y);
			printf("%lld ",calc(d,b,r));
		}
		printf("\n");
	}
	return 0;
}
