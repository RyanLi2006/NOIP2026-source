#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
long long c,T,a,b,ans;
void calc(long long t)
{
	long long x=(a+t-1)/t*t-a;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		ans=(a*b/__gcd(a,b));
		if(a>b)
			swap(a,b);
		long long res=b-a;
		for(long long i=1;i*i<=res;i++)
		{
			if(res%i==0)
			{
				calc(i);
				if(res/i!=i)
					calc(res/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
8:51 出正解 
9:02 过全部大样例，会赢的
10:17 2000 组 1e6 拍完了，还有几十组 1e7，再不过我认了 
*/
