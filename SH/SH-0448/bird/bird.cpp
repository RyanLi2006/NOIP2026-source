#include <iostream>
using namespace std;

const long long mod = 1e9 + 7;
long long a[5005];

long long quick(long long x, long long y)
{
	long long ans = 1;
	while (y > 0)
	{
		if ((y & 1) == 1)
		{
			ans *= x;
			ans %= mod;
		}
		x *= x;
		x %= mod;
		y >>= 1;
	}
	return ans;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	long long c, t;
	cin >> c >> t;
	while (t--)
	{
		long long n, p;
		cin >> n >> p;
		for (long long i = 1; i <= n; ++i)
		{
			cin >> a[i];
		}
		cout << quick(n, n) << "\n";
	}
	
	return 0;
}
/*
昨日一去不复回 oh yeah 
开心比什么都贵
覆水不能再收回 oh yeah 
桃花谢了有玫瑰
人生几十年总会有风雨来陪
潇潇洒洒赴会今不醉不归
往事绝不后悔慢慢去体会
此刻朋友这杯酒最珍贵
快把酒满上干了这杯大声歌唱
好朋友好朋友一起来歌唱
理想改变了我们的模样也让我
懂得了要珍惜朋友的肩膀
阳光总会在风雨之后洒向苍茫
让我们抬起头学会了坚强
就像朋友的这杯烈酒烫我心上
温暖我凡事别再放心上 
*/
