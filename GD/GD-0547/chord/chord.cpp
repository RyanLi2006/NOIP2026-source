#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		int n=abs(a-b),ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=n;i++)
		{
			int usea=a+(i-a%i),useb=b+(i-a%i);
			if(usea>=a)
				ans=min(ans,usea*useb/__gcd(usea,useb));
			usea=a+(n/i-a%(n/i)),useb=b+(n/i-a%(n/i));
			if(usea>=a)
				ans=min(ans,usea*useb/__gcd(usea,useb));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
直接猜结论吧，感觉是第一个满足变化后和弦比原值小的 
哦，不对，先求差值，然后补到gcd=这个差值的某个因数 
*/
