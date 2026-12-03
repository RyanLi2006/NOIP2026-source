#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long c, t;
	cin >> c >> t;
	while (t--)
	{
		long long a, b;
		cin >> a >> b;
		if (a < b)
		{
			swap(a, b);
		}
		if (a - b == 1)
		{
			cout << a * b << "\n";
		}
		else if (a == b)
		{
			cout << a << "\n";
		}
		else
		{
			long long delta = a - b, ans = 1e18;
			for (long long i = 1; i * i <= delta; ++i)
			{
				if (delta % i == 0)
				{
					long long num = i;
					long long aa = (a + i - 1) / num * num;
					long long bb = aa - delta;
					ans = min(ans, aa * bb / __gcd(aa, bb));
					
					num = delta / i;
					aa = (a + num - 1) / num * num;
					bb = aa - delta;
					ans = min(ans, aa * bb / __gcd(aa, bb));
				}
			}
			cout << ans << "\n";
			
		}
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
