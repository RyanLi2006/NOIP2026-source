#include<bits/stdc++.h>
using namespace std;

int _c,T,n,q;
long long b,y,r;

struct M
{
	long long a;
	int x;
}m[500001];

long long sum[500001];
long long premax[500001];
long long sufmax[500002];
long long maxl[500001];

inline void init()
{
	for(int i=n;i>=1;i--)
	{
		sufmax[i]=max(sufmax[i+1],m[i].a);
	}
	for(int i=1;i<=n;i++)
	{
		maxl[i]=max(maxl[i-1],m[i].a-sum[i-1]);
	}
}
inline void spC()
{
	int L=1,R=n;
	long long ans=b;
	while(L<=R)
	{
		int mid=(L+R)/2;
		if(m[mid].x-y>r)
		{
			R=mid-1;
			continue;
		}
		if(b>=maxl[mid])
		{
			ans=b+sum[mid];
			L=mid+1;
		}
		else
		{
			R=mid-1;
		}
	}
	printf("%lld ",ans);
}

inline void testnineandspB()
{
	int L=1,R=n;
	int lft=-1,rgt=-1;
	while(L<=R)
	{
		int mid=(L+R)/2;
		if(m[mid].x>y)
		{
			rgt=mid;
			R=mid-1;
		}
		else
		{
			L=mid+1;
		}
	}
	if(rgt==-1)
	{
		printf("%lld ",b);
		return;
	}
	lft=rgt-1;
	int dir=1;
	while(r>0)
	{
		if(lft>=1&&rgt<=n&&b<m[lft].a&&b<m[rgt].a)
		{
			break;
		}
		if(dir==1)
		{
			long long dis=m[rgt].x-y;
			if(r>=dis)
			{
				r-=dis;
				y=m[rgt].x;
				if(rgt<=n&&b>=m[rgt].a)
				{
					b+=m[rgt].a;
					rgt++;
					if(rgt>n)
					{
						break;
					}
					if(b>=sufmax[rgt])
					{
						long long lstpos=y+r;
						if(lstpos<m[rgt].x)
						{
							break;
						}
						L=rgt,R=n;
						long long res=n;
						while(L<=R)
						{
							int mid=(L+R)/2;
							if(lstpos>=m[mid].x)
							{
								res=mid;
								L=mid+1;
							}
							else
							{
								R=mid-1;
							}
						}
						b=b+sum[res]-sum[rgt-1];
						break;
					}
				}
				else
				{
					dir=-1;
				}
			}
			else
			{
				break;
			}
		}
		else
		{
			long long dis=y-m[lft].x;
			if(r>=dis)
			{
				r-=dis;
				y=m[lft].x;
				if(lft>=1&&b>=m[lft].a)
				{
					b+=m[lft].a;
					lft--;
					if(lft<1)
					{
						break;
					}
					if(b>=premax[lft])
					{
						long long lstpos=y-r;
						if(lstpos>m[lft].x)
						{
							break;
						}
						L=1,R=lft;
						long long res=lft;
						while(L<=R)
						{
							int mid=(L+R)/2;
							if(lstpos<=m[mid].x)
							{
								res=mid;
								R=mid-1;
							}
							else
							{
								L=mid+1;
							}
						}
						b=b+sum[lft]-sum[res-1];
						break;
					}
				}
				else
				{
					dir=1;
				}
			}
			else
			{
				break;
			}
		}
	}
	printf("%lld ",b);
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&_c,&T);
	for(int _=1;_<=T;_++)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&m[i].a);
			sum[i]=sum[i-1]+m[i].a;
			premax[i]=max(premax[i-1],m[i].a);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&m[i].x);
		}
		init();
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y<m[1].x)
			{
				spC();
				continue;
			}
			//if(premax[n]<=30||(n<=2000&&q<=2000))
			//{
				testnineandspB();
				continue;
			//}
		}
		printf("\n");
	}
	return 0;
}
