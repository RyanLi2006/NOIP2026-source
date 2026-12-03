#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, b, c, t, nw;
ll Abs(ll x){return x > 0 ? x : -x;}
int main()
{
	freopen("chord.in", "r", stdin);freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		cin >> a >> b;nw = Abs(a - b);ll ans = LLONG_MAX;
		if(nw == 0){cout << a << '\n';continue;}
		for(int i = 1;i <= sqrtl(nw);i ++)
		{
			if(nw % i == 0)
			{
				ll x = (a + i - 1) / i * i - a, xx = (b + i - 1) / i * i - b;
				if(x != xx) continue;
				ans = min(ans, (a + x) * (b + x) / i);
				ll d = nw / i;
				x = (a + d - 1) / d * d - a, xx = (b + d - 1) / d * d - b;
				if(x != xx) continue;
				ans = min(ans, (a + x) * (b + x) / d);
			}
		}
		cout << ans << '\n';
	}
	return 0;
 } 
/*
给定 a,b， 求 min lcm(a + x, b + x) a,b \le 10^9

首先似乎不满足答案的单调性，但是是个单峰函数？

随着 x 的增大，一定会出现一个峰谷，但是一定是单峰吗？

特殊性质的部分提示了差是不变的，这可能有什么启发吗？

数论？更相减损法能得到 gcd(a, b) =  gcd(a - b, b) = gcd(a, b - a)

所以无论如何最终答案都要和 |a - b| 最大公约数相同，也就是 gcd(a + x, b + x) = gcd(a + x, a - b) = gcd(b + x, a - b)

考虑一下，我们求 lcm = a * b / gcd(a, b)，而 + x 的贡献是固定的，那么我们肯定贪心的想让 gcd(a, b) 大而 a * b 尽可能小

那么题目转化成求最小的 x 使得 gcd(a + x, b + x) 最大？

枚举因数判断？根号的时间复杂度反正是可以的

也就是我们枚举 gcd(a + x, b + x)，这个一定是 a - b 的因数，然后我们让 a + x 和 b + x 能整除这个因数，最后求答案

现在问题就在于 a + x,b + x 怎么求
*/
