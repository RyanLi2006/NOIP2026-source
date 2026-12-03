#include<bits/stdc++.h>
using namespace std;

#define LL long long

int c,t;
LL a,b;
LL ans;
void solve(LL g)
{
	// printf("solve(%lld)\n",g);
	LL x=g-a%g;
	// printf("x:%lld\n",x);
	ans=min(ans,(a+x)*(b+x)/g);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%lld%lld",&a,&b);
		if (a>b)swap(a,b);
		ans=a*b/__gcd(a,b);
		LL c=b-a;
		for (int i=1;i*i<=c;i++)
		{
			if (c%i==0)
			{
				solve(i);solve(c/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}