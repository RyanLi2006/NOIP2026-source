#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=1e5+5;
long long g[N],tot;
long long a,b;
int c,t;

bool check(long long x)
{
	for(int i=2;i*i<x;++i)
	{
		if(x%i==0) return false;
	}
	return true;
}

void f(long long x)
{
	for(int i=2;i*i<=x;++i)
	{
		int flag=0;
		while(x%i==0)
		{
			flag=1;
			x/=i;
		}
		if(flag) g[++tot]=i;
	}
	g[++tot]=x;
}

int main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(check(b-a))
		{
			if(b-a>a)
			{
				printf("%lld\n",b+b-a-a);
			}
			else printf("%lld\n",a*b);
			continue;
		}
		long long res=b-a;
		if(res<a)
		{
			printf("%lld\n",a*b);
			continue;
		}
		g[++tot]=1;
		f(res);
		g[++tot]=res;
		long long l=1,r=tot;
		long long ans;
		while(l<=r)
		{
			long long mid=(l+r)>>1;
	 	if(res/g[mid]>a)
			{
				ans=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		printf("%lld\n",b+res/g[ans]-a);
	}
	return 0;
}