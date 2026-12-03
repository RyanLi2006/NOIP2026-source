#include <bits/stdc++.h>
using namespace std;

long long a,b;

long long gd(long long a,long long b){return (b==0?a:gd(b,a%b));}

int main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b)
		{
			printf("%d\n",a);
			continue;
		}
		long long cha=b-a;
		long long mi=(long long)1e18;
		for(long long i=1;i<=cha/i;i++)
		{
			if(cha%i==0)
			{
				long long q=(a+i-1)/i*i;
				long long x=q-a;
				mi=min(mi,(x+a)/gd(x+a,x+b)*(x+b));
				i=cha/i;
				q=(a+i-1)/i*i;
				x=q-a;
				mi=min(mi,(x+a)/gd(x+a,x+b)*(x+b));
				i=cha/i;
			}
		}
		printf("%lld\n",mi);
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

*/
