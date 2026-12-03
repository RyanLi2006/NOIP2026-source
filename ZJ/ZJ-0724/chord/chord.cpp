#include<iostream>
#include<algorithm>
using namespace std;
long long gcd(long long a,long long b)
{
	if(!b) return a;
	return gcd(b,a % b);
}
long long lcm(long long a,long long b)
{
	return a / gcd(a,b) * b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	int cid,T;
	cin >> cid >> T;
	while(T--)
	{
		long long a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a,b);
		long long c = b - a,ans = lcm(a,b);
		for(long long i = 1;i * i <= c;i++)
		{
			if(c % i == 0)
			{
				long long x = i;
				ans = min(ans,lcm(a + x - a % x,b + x - a % x));
				x = c / i;
				ans = min(ans,lcm(a + x - a % x,b + x - a % x));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
