#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,x;
long long ans;
int sushu(int u,int v)
{
	int l=1;
	for(int i=2;i*i<=u;i++)
	{
		if(u%i==0)
		{
			if(l<=v&&i>=v) return i;
			if(u/i<=v&&u/l>=v) return u/l;
			l=i;
		}
	}
	return u;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&a,&b);
		if(a<b) swap(a,b);
		if(a==b||a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a-b==1)
		{
			printf("%lld\n",1ll*a*b);
			continue;
		}
		x=a-b;
		if(x<b)
		{
			b=b%x==0?b:(b/x+1)*x;
			ans=1ll*b*(b+x)/x;
		}
		else
		{
			b=sushu(x,b);
			ans=1ll*(b+x);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
