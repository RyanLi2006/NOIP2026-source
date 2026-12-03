#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;

int gcarry(int x,int y)
{
	int sum = 1;
	for (int i = 2;i <= sqrt(x);i++)
		{
			while (x % i == 0 && y % i == 0) 
				y /= i,x /= i,sum *= i;
			if (x % i == 0) x /= i,sum *= i;
			if (y % i == 0) y /= i,sum *= i;
		}
		if (x != 1) sum *= x;
		if (y != 1) sum *= y;
	return sum;
}
bool isp[1000005];
int pri[1000005],lp;
void pre()
{
	isp[1] = true;
	for (int i = 2;i <= 1e6;i++)
	{
		if (!isp[i]) pri[++lp] = i;
		for (int j = 1;j <= lp && i * pri[j] <= 1e6;j++)
		{
			if (!isp[i * pri[j]]) isp[i * pri[j]] = true;
			else break;
		}
	}
}
void solve()
{
	int a,b,ans = 1,carry,tmp = 0;
	cin >> a >> b;
	if (a < b) swap(a,b);
	carry = a - b;
	if (b <= carry) 
	{
		for (int i = 1;i <= sqrt(carry);i++)
		{
			if (carry % i == 0)
			{
				if (i >= b) 
				{
					tmp = i;
					break;
				}
				else if (carry / i >= b)
					tmp = carry / i;
				else if (carry / i < b)
					break;
			}
		}
		cout << a + tmp - b << endl;
		//cout << "//" << a << " " << b << " " << tmp << endl;
	}
	else 
	{
		int wwk = b / carry,mjy = 1e18;
		for (int i = 1;pri[i] <= carry && pri[i] != 0;i++) if (carry % pri[i] == 0)
			wwk = pri[i];
		//cout << "//" << wwk << " " << carry << endl;
		int sha = b / wwk;
		if (b % wwk != 0) sha++;
		sha = sha * wwk - b;
		mjy = gcarry(a + sha,b + sha);
		for (int i = 2;i <= sqrt(a);i++)
		{
			while (a % i == 0 && b % i == 0) 
				b /= i,a /= i,ans *= i;
			if (a % i == 0) a /= i,ans *= i;
			if (b % i == 0) b /= i,ans *= i;
		}
		if (a != 1) ans *= a;
		if (b != 1) ans *= b;
		cout << min(ans,mjy) << endl;
	}
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	pre();
	while (t--)
	{
		solve();
	}
	return 0;
 } 
