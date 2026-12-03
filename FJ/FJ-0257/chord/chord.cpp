#include <bits/stdc++.h>
using namespace std;

long long c,t,a,b,ch;

long long search()
{
	if(ch>=a)
	{
		for(int i=1;a+i<=ch;i++)
		{
			if(ch>=a+i && ch%(a+i)==0) return b+i;
		}
	}
	else
	{
		int i=2;
		while(ch*i<a) i++;
		return min((b+ch*i-a)*i,a*b);
	}
	return a*b;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ch=b-a;
		if(ch%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(a%ch==0)
		{
			printf("%lld\n",a/ch*b);
			continue;
		}
		printf("%lld\n",search());
	}

	return 0;
}

