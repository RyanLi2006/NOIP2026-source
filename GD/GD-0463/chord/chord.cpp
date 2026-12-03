#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> fac;
void sol()
{
	int a,b;
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	int c=b-a;
	fac.clear();
	for(int i=1;i<=sqrt(c);i++)
	{
		if(c%i==0)
		{
			fac.push_back(i);
			if(c/i!=i)
			{
				fac.push_back(c/i);
			}
		}
	}
	int ans=a*b/__gcd(a,b);
	for(const auto &cur:fac)
	{
		int nw_a=a;
		if(a%cur!=0)
		{
			int tim=a/cur;
			tim++;
			nw_a=tim*cur;
		}
		int nw_b=nw_a+c;
		ans=min(ans,nw_a*nw_b/__gcd(nw_a,nw_b));
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		sol();
	}
}
