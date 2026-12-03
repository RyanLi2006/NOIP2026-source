#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		int x=b-a,ans=a*b/__gcd(a,b);
		if(c<=9)
		{
			for(int i=1;i<=50000;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			printf("%lld\n",ans);
		}
		else if(a==b || b%a==0)
			printf("%lld\n",b);
		else if(b==a+1)
			printf("%lld\n",ans);
		else if(2*a>b)
		{
			int k=a/x;
			if(x*k==a)
				printf("%lld\n",ans);
			else
			{
				int t=(k+1)*x-a;
				printf("%lld\n",min((a+t)*(b+t)/x,ans));
			}
		}
		else
		{
			for(int i=1;i<=sqrt(x);i++)
				if(x%i==0)
				{
					if(i>=a)
						ans=min(ans,x+i);
					if(x/i>=a)
						ans=min(ans,x+x/i);
				}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 1
900000001 999999991
*/
