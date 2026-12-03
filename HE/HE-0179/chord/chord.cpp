#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c, t;
inline bool zhishu(ll x)//完啦完啦，质数筛我忘啦QAQ 
{
	if(x == 1 || x == 0) return false;
	if(x == 2) return true;
	for(int i = 2;i * i <= x;i++)
	{
		if(!(x % i) && x != i)return false;
	}
	return true;
}
inline int tb(int x, int y)
{
	ll ans_ = x * y;
	//求最小公倍数
	for(ll i = 2;i*i <= x*y; i++)
	{
		while(! (ans_/i) % y && !(ans_/i)%x && !(ans_ % i)) ans_ /= i;
	}
	return ans_;
}
bool ansed = 0;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		ll a, b;
		cin >> a >> b;
		ll x;
		if(a == b)
		{
			cout << a << '\n';
			ansed = 1;
			continue;
		}
		if(a > b) swap(a, b);
		if((b - a) == 1)
		{
			x = a * b;
			ansed = 1;
			cout << (x) << '\n';
			continue;
		}
		if(!(b % a))
		{
			cout << b << '\n';
			ansed = 1;
			continue;
		}
		if(zhishu(b - a) && (b - a) >= a)
		{
			ansed = 1;
			cout << (2 * (b - a)) << '\n';
			continue;
		}
		for(int i = 1; b + i <= tb(a, b); i++)
		{
			x = b + i;
			if(!((b + i) % (i + a)))
			{
				cout << x << '\n';
				ansed = 1; 
				break;
			}
		}
		if(!ansed) cout << tb(a, b) << '\n';
	}
	
	return 0;
} 
/*
0 12
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
1 1
1000 1
4 13
999 1000
2 1

亲爱的评测姬小姐，请让数据再水一些吧。
by：lead_one 
*/
