#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
inline int lcm(int x,int y)
{
	return x*y/__gcd(x,y);
}
vector<int> fac;
void factor(int x)
{
	fac.clear();
	for(int i=1;i*i<=x;i++)
	{
		fac.push_back(i);
		if(i*i!=x)
			fac.push_back(x/i);
	}
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(b-a==1)
		{
			printf("%lld\n",lcm(a,b));
			continue;
		}
		factor(b-a);
		int ans=lcm(a,b);
		for(auto f:fac) //trying to fullize them
 		{
			if(b%f!=a%f)
				continue;
			int tb=b,ta=a,dlt=f-b%f;
			tb+=dlt;
			ta+=dlt;
			ans=min(ans,lcm(tb,ta));
		}
		printf("%lld\n",ans);
	}
	return 0;
}