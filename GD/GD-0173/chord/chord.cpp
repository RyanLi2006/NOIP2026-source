#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a, b;

ll gcd(ll x, ll y)
{
	if(!y) return x;
	return gcd(y, x % y);
}

ll lcm(ll x, ll y)
{
	return x * y / gcd(x, y);
}

void work()
{
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b)
	{
		cout << a << "\n";
	}
	else if(b - a == 1)
	{
		cout << a * b << "\n";
	}
	else if(b - a <= 10000)
//	else
	{
		ll minn = lcm(a, b);
		for(int i = 0; i <= b - a; i++)
		{
			minn = min(minn, lcm(a + i, b + i));
//			cout << "! " << i << " " << a + i << " " << b + i << " " << lcm(a + i, b + i) << "\n";
//			if(lcm(a + i, b + i) == 10999998900ll) cout << "! " << i << " " << a + i << " " << b + i << " " << lcm(a + i, b + i) << "\n";
		}
		cout << minn << "\n";
	}
	else
	{
		if(b % a == 0)
		{
			cout << b << "\n";
			return ;
		}
		ll cc = b - a, minn = lcm(a, b);
		for(ll i = 1; i * i <= cc; i++)
		{
			if(cc % i == 0)
			{
				ll c = i;
				ll nb = ((b + c - 1ll) / c) * c;
				ll na = nb - (b - a);
//				cout << na << " " << nb << endl;
				minn = min(minn, lcm(na, nb));
				
				c = cc / i;
				nb = ((b + c - 1ll) / c) * c;
				na = nb - (b - a);
//				cout << na << " " << nb << endl;
				minn = min(minn, lcm(na, nb));
			}
		}
		cout << minn << "\n";
	}
}

int main()
{
//	system("fc chord.out chord6.ans"); return 0;
//	freopen("chord6.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid, _;
	cin >> cid >> _;
	while(_--) work();
	return 0;
}

/*
0 2
398999 1198999
900000001 999999991

0 2
398999 1198999
1200000
900000001 999999991
! 99999899 999999900 1099999890 10999998900
10999998900
*/
