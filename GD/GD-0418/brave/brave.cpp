#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+7;
int c,T;
int n,q;
pair<int,int>a[N];
bool cmp(pair<int,int> x,pair<int,int> y)
{
	return x.second<y.second;
}
int find(int x)
{
	int l=1,r=n+1;
	while(l<r)
	{
		int mid=l+r>>1;
		if(a[mid].second<x)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].first);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].second);
		}
		sort(a+1,a+1+n,cmp);
		a[0].second=-1e18,a[n+1].second=1e18;
		while(q--)
		{
			int b,now,t;
			scanf("%lld%lld%lld",&b,&now,&t);
			int l=find(now)-1,r=l+1,k=1;
			bool pre=true,nxt=true;
			while(t>0)
			{
				if(!pre&&!nxt)
				{
					break;
				}
				if(k)
				{
					if(r==n+1)
					{
						break;
					}
					t-=abs(now-a[r].second);
					if(t<0)
					{
						break;
					}
					now=a[r].second;
					if(b>=a[r].first)
					{
						b+=a[r].first;
						r++;
						pre=true;
						nxt=true;
					}
					else
					{
						nxt=false;
						k^=1;
					}
				}
				else
				{
					if(l==0)
					{
						break;
					}
					t-=abs(now-a[l].second);
					if(t<0)
					{
						break;
					}
					now=a[l].second;
					if(b>=a[l].first)
					{
						b+=a[l].first;
						l--;
						pre=true;
						nxt=true;
					}
					else
					{
						k^=1;
						pre=false;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/
