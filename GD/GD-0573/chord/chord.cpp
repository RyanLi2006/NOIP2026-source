#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c-'0');
		c=getchar();
	}
	return x*f;
}
int check(int num)
{
	int x=(num-b%num)%num;
	return (a+x)/num*(b+x);
}
void work()
{
	a=read(),b=read();
	if(a<b) swap(a,b);
	int s=a-b;
	if(s==1)
	{
		printf("%lld\n",a*b);
		return ;
	}
	if(a%b==0)
	{
		printf("%lld\n",a);
		return ;
	}
	int mi=9e18;
	for(int i=1;i*i<=s;i++)
	{
		if(s%i==0)
		{
			mi=min(mi,check(i));
			mi=min(mi,check(s/i)); 
		}
	}
	printf("%lld\n",mi);
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		work();
	}
	return 0;
}
