#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b)
{
	int n = a % b;
	if(n != 0)
		return gcd(b,n);
	else
		return b;
}

long long c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		long long ans = 0;
		int a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		int A = max(a,b);
		int B = min(a,b);
		int n = A - B;
		if(n == 1)
		{
			ans = (long long)A * (long long)B;
			cout << ans << endl;
			continue;
		}
		if(B == 1 && A != 1)
		{
			cout << A << endl;
			continue;
		}
		if(n > B && n % 2 == 0)
			n /= n / B;
//		if(n < B)
//		{
//			int x = n;
//			while(n < B)
//			{
//				n += x;
//			}
//		}
		for(int i = 1;;i++)
		{
			int cnt = 0;
			ans = (long long)n * (long long)i;
			if(ans >= A && ans >= B && (ans - B) % n == ans - A)
			{
				long long yinshu = gcd(ans,ans - A + B);
				ans = ans * (ans - A + B) / yinshu;
				cout << ans << endl;
				cnt++;
				break;
			}
			if(cnt > 90000000)
			{
				long long ans2 = A * B;
				cout << ans2 << endl;
				break;
			}
		}
	}
	return 0;
}
