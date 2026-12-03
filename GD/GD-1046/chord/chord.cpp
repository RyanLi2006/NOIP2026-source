#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
int gcd(int x,int y)
{
	return y == 0 ? x : gcd(y,x%y);
}
i64 lcm(int x,int y)
{
	return (i64)x / gcd(x,y) * y;
}
int test_id,t,a,b;
i64 ans;
signed main()
{
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>test_id>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int dif = abs(a-b);
		ans = INF;
		auto check = [&](int d)
		{
			int x = (d - a % d) % d;
			ans = min(ans,lcm(a+x,b+x));
		};
		for(int i=1;i*i<=dif;i++)
			if(dif%i==0)
			{
				check(i);
				check(dif/i);
			}
		cout<<ans<<'\n';
	}
}

