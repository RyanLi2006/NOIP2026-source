#include<cstdio>
using namespace std;
long long c,t,n,p;
long long read()
{
	long long k=1,x=0;
	char c=getchar();
	while (c<'0'||c>'9')
	{
		if (c=='-')
			k=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return k*x;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	t=read();
	while (t--)
	{
		n=read();
		p=read();
		printf("%lld\n",n*p%(long long)(1e9+7));
		while (n--)
			read();
	}
	return 0;
}
