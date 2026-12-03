#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int n, q, a[N], plc[N], num[N];
bool vis[N];
void solve()
{
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i ++)
	{
		cin >> a[i];
	}
	for(int i = 1 ; i <= n ; i ++)
	{
		cin >> plc[i];
	}
	int natk, y, t;
	while(q --)
	{
		cin >> natk >> y >> t;
		for(int i = 1 ; i <= n ; i ++) vis[i] = num[i] = 0;
		int nplc = lower_bound(plc + 1, plc + n + 1, y) - plc - 1;
		if(nplc < 1)
		{
			plc[nplc] = y;
		}
		t -= (plc[nplc] - y);
		if(t < 0)
		{
			cout << natk << ' ';
			continue;
		}
		num[0] = natk;
		int cnt = 1;
		while(1)
		{
			if(cnt % 2)
			{
//				cout << cnt << '\n';
				bool flag = 0;
				for(int i = nplc + 1 ; i <= n ; i ++)
				{
					t -= abs(plc[i] - plc[i - 1]);
					if(t < 0)
					{
						break;
					}
					nplc = i;
//					cout << plc[nplc] << " " << a[nplc] << " " << t << " " << natk << '\n'; 
					if(a[nplc] <= natk && !vis[nplc])
					{
						vis[nplc] = 1;
						natk += a[nplc];
					}
					else if(a[nplc] > natk)
					{
						flag = 1;
						break;
					}
				}
				if((!flag && nplc == n) || t < 0)
				{
					cout << natk << " ";
					break;
				}
				if(cnt >= 3 && num[cnt - 2] == natk)
				{
					cout << natk << " ";
					break;
				}
				num[cnt ++] = natk;
			}
			else
			{
//				cout << cnt << '\n';
				bool flag = 0;
				for(int i = nplc - 1 ; i >= 1 ; i --)
				{
					t -= abs(plc[i + 1] - plc[i]);
//					cout << plc[nplc] << " " << a[nplc] << " " << t << " " << natk << '\n'; 
					if(t < 0)
					{
						break;
					}
					nplc = i;
					if(a[nplc] <= natk && !vis[nplc])
					{
						vis[nplc] = 1;
						natk += a[nplc];
					}
					else if(a[nplc] > natk)
					{
						flag = 1;
						break;
					}
				}
				if((!flag && nplc == 1) || t < 0)
				{
					cout << natk << " ";
					break;
				}
				if(cnt >= 2 && num[cnt - 2] == natk)
				{
					cout << natk << " ";
					break;
				}
				num[cnt ++] = natk;
			}
		}
	}
	cout << '\n';
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1, cid; cin >> cid >> T;
	while(T --) solve();
	return 0;
}
/*

这是我最后一次打NOIP了祝我好运

Chocolate is delicious  c(:

I love lyz
I want to 99 with her
I hope she would like to be my girlfriend
I want to hold her hands in mine
I want to hug with her
I want to keep her company forever, not just in my dream
But I will to learn 理 subjects and she prefer 文 subjects
that means we will be separated soon
How can i do?
IKN

-------------------------默写歌词区------------------------- 
如此生活三十年
直到大厦崩塌
一万匹脱缰的马
在他脑海中奔跑

乌云汇合
乌云高空踏步
再生泥河
就投身激流冲水坝

试试冰冷昂贵入云涉水的轻身术
看看演员王公游民盗贼的心电图

Confusion 
will be my epitaph
As I crawl 
a cracked and broken path
If we make it we can all sit back and laugh
But I fear tomorrow I'll be crying 
Yes I fear tomorrow I'll be crying
Yes I fear tomorrow I'll be crying
Crying...

West skyline crying 
Fallen angel dying 
Life expiring in the city
Snow wide side streets of cold New York city
Stained with his blood it all went wrong
Sick and tired
Blue wicked and wild
God only knows for how long
Fallen angel
Fallen angel
Fallen angel
Fallen angel...

快乐池塘栽种了
梦想就变成海洋
鼓的眼睛大嘴巴
也能唱得响亮
给我一双小翅膀
就能飞向太阳
啦啦啦啦啦
啦啦啦啦啦
自信成长
有你相伴
Leap Frog
啦啦啦啦啦
啦啦啦啦啦
自信成长
有你相伴
Leap Frog
-------------------------K佬必看------------------------- 
火山环带强势卡组，兼具强度与娱乐性的抽奖流星

1*(1K) 蒙哥马利 
1*(1K) 第85先锋连 
2*(1K) 巨人计算机
2*(1K) 米德尔塞克斯团
3*(1K) 警察辅助信使队
3*(2K) 第7西非旅
3*(2K) M3A3甜心 
3*(2K) 土地女孩
2*(2K) 第44特混舰队
3*(3K) 新西兰陆军护理队
1*(3K) 东南亚司令部 
1*(3K) 皇家研发
1*(3K) 沙尘满目
2*(4K) 前进观察员
1*(4K) 战争迷雾
2*(4K) 击退进攻
1*(4K) 军司令部 
1*(4K) 流星 
1*(5K) A43黑王子
1*(6K) 戈登高地人团 
1*(6K) 高潮迭起
1*(7K) 女王直属卡梅伦高地人团
2*(8K) 澳新军团精神

造价仅需10金11银 
不带大石头是因为计算机偷的牌有抽牌
加上东南亚拿复制，还有一堆过牌，容易爆牌
实战节奏还是可以的
一堆3费以下的牌让每回合都有事可干
但是遇到德芬车还是容易被创死 
*/
