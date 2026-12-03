#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,mina=1e9+1;
int gcd(int x,int y)
{
	if (y==0)
		return x;
	return gcd(y,x%y); 	
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		mina=1e9+1;
		scanf("%d%d",&a,&b);
		if (b<a)
			swap(a,b);
		if (b%a==0)
		{
			printf("%d\n",b);
			continue;
		}
		int x=b-a;
		if (b>2*a)
		{
			for (int i=1;i*i<=x;i++)
			{
				if (x%i)
					continue;
				if (i>=a)
					mina=min(mina,i);
				if (x/i>=a)
					mina=min(mina,x/i);
			}
			b=b+mina-a;
			a=mina;
			printf("%lld\n",1ll*a*b/gcd(a,b));
		}
		else
		{
			if (a%x==0)
			{
				printf("%lld\n",1ll*a*b/gcd(a,b));
				continue;
			}
			int tmpa=a+x-a%x;
			int tmpb=b+tmpa-a;
			printf("%lld\n",1ll*tmpa*tmpb/gcd(tmpa,tmpb));
		}
	}
	return 0;	
} 