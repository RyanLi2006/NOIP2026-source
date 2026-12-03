#include<bits/stdc++.h>
using namespace std;

int c,t;
long long x,y;
long long nx,ny;
long long d;
queue<long long>q;
long long ans;

long long gcd(long long a,long long b)
{
	if(!b) return a;
	return gcd(b,a%b);
}

long long lcm(long long a,long long b)
{
	return a/gcd(a,b)*b;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=0x7fffffffffffffff;
		scanf("%lld%lld",&x,&y);
		if(x<y) swap(x,y);
		d=x-y;
		if(!d)
		{
			printf("%lld\n",x);
			continue;
		}
		for(long long i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				q.push(i);
				if(i*i!=d) q.push(d/i);
			}
		}
		while(q.size())
		{
			long long p=q.front();
			q.pop();
			nx=x+p-(x-1)%p-1;
			ny=y+p-(y-1)%p-1;
//			printf(" %lld %lld %lld\n",p,nx,ny);
			ans=min(ans,lcm(nx,ny));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
