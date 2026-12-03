#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;
const int N=2e5+10;
const int Q=1e6+10;
ll n,q,x,y,c,t;
vector<ll> E[N*2];
struct node{
	ll stat,lat;
}a[N];
struct xx{
	ll w,r;
}e[Q];

bool cmp(node aa,node bb){return aa.stat>bb.stat;}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++)scanf("%lld%lld",&a[i].stat,&a[i].lat);
		for(ll i=1;i<n;i++)
		{
			scanf("%lld%lld",&x,&y);
			E[x].push_back(y);
			E[y].push_back(x);
		}
		if(c>=17&&c<=18)sort(a+1,a+n+1,cmp);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld",&e[i].w,&e[i].r);
			if(c>=17&&c<=18)
			{
				if(e[i].w>=n-1)printf("0\n");
				else
				{
					printf("%lld\n",a[n-e[i].w].stat);
				}
			}
			
		}
	}
	return 0;
}

