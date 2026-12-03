//SN-0038 张培楠 西安高新第一中学 
//12:13终于会了真的T1做法，没事应该来得及 
//首先有式子p(a+x)=q(a-b)，可以把q除过去
//这样子那个分数就是答案的一个因子，而实际上(a+x)/q是整数
//这些是由整除的性质可知的，我应该不会有错
//然后就可以分解a-b的因子
//发现答案是q(b+x)即q(a+x)-q(a-b)所以我们需要q和a+x都变得最小
//而此时a+x是与q成正比的
//所以向上取整算出最小的q
//就可以解出来x和答案了
#include<bits/stdc++.h>

using namespace std;

#define int long long
int a, b;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		cin >> a >> b;
		if(a < b)swap(a, b);
		int d = a - b, ans = 1e18 + 10;
		if(!d)
		{
			cout << a << "\n";
			continue;
		}
		for(int i = 1; i * i <= d; i++)//枚举因数
			if(d % i == 0)
			{
				int k, q, x;
				k = i;
				q = (a + k - 1) / k;
				x = q * k - a;
				ans = min(ans, q * (b + x));
				
				k = d / i;
				q = (a + k - 1) / k;
				x = q * k - a;
				ans = min(ans, q * (b + x));
			} 
		cout << ans << "\n";
	}
	return 0;
}
