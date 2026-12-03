#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
using ll = long long;
/*
0.8s  1e8 mod *
0.45s 1e8 *
0.5s 1e8 +


完蛋了，对着一个早就想到的结论考虑了半天
我们发现一个数字t可能作为a+x,b+x的因子出现当且仅当a同余b mod t
加入一个条件是t<b
另外，我们可以声称最优一定是满足条件最大的那个数
现在问题是咋求这个数
钦定a>b
等价于求max gcd(a-t,b-t) 
也不等价
如果这个数在a~b
那么a%x =b
a-b | x
这个数就是a-b
也就是说如果a-b>b
我们不需要考虑这个东西
当a-b<=b
a>b a<=2b

然后你**发现这个东西最大就是a-b
。。。。
我在干啥
气笑了
如此状态。。。。 

*/ 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		int x = a - b;
		if (x == 1)
		{
			cout << 1ll * a * b << "\n";
			continue; 
		}
		int t = x - (a % x);
		ll ret = 1ll * (a + t) * (b + t) / __gcd(a + t, b + t);
		for (int i = 1; i <= 5e5; ++i)
		{
			ret = min(ret, 1ll * (a + i) * (b + i) / __gcd(a + i, b + i));
		}
		if (x % 2 == 0)
		{
			x /= 2;
			t = x - (a % x); 
			ret = min(ret, 1ll * (a + t) * (b + t) / __gcd(a + t, b + t));
		}
		ret = min(ret, 1ll * a * b / __gcd(a, b));
		cout << ret << "\n"; 
	}
}
