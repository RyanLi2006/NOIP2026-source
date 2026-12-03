//T1
#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int solve(int x,int y,int z)
{
	int ad=x%z;
	if(ad==0)
	{
		ad=z;
	}
	return (x+z-ad)*(y+z-ad)/__gcd(x+z-ad,y+z-ad);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=b-a;++i)
		{
			if((b-a)%i==0)
			{
				ans=min(ans,solve(a,b,i));
				ans=min(ans,solve(a,b,(b-a)/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
this motor is ez
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
freopen("chord6.in","r",stdin);
freopen("chord6.out","w",stdout);
放个注释了的freopen钓个鱼，希望能上迷惑行为大赏。
* 
* 
* 
没有报名费，ohh，没有报名费,ohh，那CSP-S,ooh，需要560。我不肯花，老母不让，原本那560可以吃几周。那CSP-J，ooh，需要大几百。我说算你狠，我还必须报名它，不报就没办法参加NOIPeeeee，我说算你狠，报名费一年年更高，然而CSP-S数据放海～～～，不去重边的dij它呀都能过，那我写了正解算是什么？所有的数据，全部都特殊性质，那我可打什么劲～～～
* 热知识：上文没有任何辱骂性质，NOIP2026rp++
*/