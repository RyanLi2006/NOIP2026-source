#include<bits/stdc++.h>
using namespace std;
#define int long long
int C, T;
int a, b, k;

int lcm(int x, int y)
{
	return x * y / __gcd(x, y);
}

bool isp(int num)
{
	for(int i = 2;i*i <= num;i++)
		if(num % i == 0)return false;
	return true;
}
int solve(int p)
{
	int c, d;
	if(a % p != 0 || b % p != 0)
		c = a+p-(a%p), d = b+p-b%p;
	else
		c = a, d = b;
	int ans = lcm(a, b);
	for(;c-a <= k;c+=p,d+=p)
		ans = min(ans, lcm(c, d));
	return ans;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--)
	{
		cin >> a >> b;
		k = abs(a-b);
		if(k == 0)cout << a << endl;
		else if(k == 1)cout << a*b << endl;
		else if(isp(k))cout << solve(k) << endl;
		else
		{
			int ans = lcm(a, b);
			/*
			for(int i = 2;i*i <= k;i++)
			{
				if(k % i == 0)
					ans = min(ans, solve(i)), ans=min(ans, solve(k/i));
			}
			* */
			int lk = k;
			for(int i = 2;i <= lk;i++)
				if(lk % i == 0)
				{
					ans = min(ans, solve(i));
					while(lk%i==0)lk/=i;
				}
			ans = min(ans, solve(k));
			cout << ans << endl;
		}
	}
	return 0;
}
