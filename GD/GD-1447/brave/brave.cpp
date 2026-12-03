#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q,a[N],x[N];
ll s[N];
ll ans[N];
void solve(int id)
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&x[i]);
	}
	for(int i=1;i<=q;i++)
	{
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int le=0,ri=0;
		for(int i=1;i<=n;i++)
		{
			if(x[i]>y)
			{
				le=i;
				ri=i-1;
				break;
			}
		}
		if(le==0&&ri==0)
		{
			printf("%lld ",b);
			continue;
		}
		int op=1;
		bool flag=0;
		while(r)
		{
			if(op==1)
			{
				if(ri==n)
				{
					break;
				}
				if(x[ri+1]-y>r)
				{
					break;
				}
				r-=x[ri+1]-y;
				y=x[ri+1];
				if(b>=a[ri+1])
				{
					flag=0;
					b+=a[ri+1];
					ri+=1;
				}
				else
				{
					if(flag)	break;
					op=0;
					flag=1;
				}
			}
			else
			{
				if(le==1)	break;
				if(y-x[le-1]>r)	break;
				r-=y-x[le-1];
				y=x[le-1];
				if(b>=a[le-1])
				{
					flag=0;
					b+=a[le-1];
					le--;
				}
				else
				{
					if(flag)	break;
					op=1;
					flag=1;
				}
			}
		}
		printf("%lld ",b);
	}
	puts("");
}
signed main()
{
	 freopen("brave.in","r",stdin);
	 freopen("brave.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)	solve(cid);
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4

*/
