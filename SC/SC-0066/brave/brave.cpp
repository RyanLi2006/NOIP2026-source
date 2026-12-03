#include<bits/extc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
const int maxn = 5e5 + 5;
int n,q;
int pre[maxn],suf[maxn];
int a[maxn],x[maxn],ans[maxn];
struct
{
	int st[21][maxn];
	void init()
	{
		for (int j = 1; j <= 20; j++)
			for (int i = 1; i + (1LL << j) - 1 <= n; i++)
				st[j][i] = max(st[j - 1][i],st[j - 1][i + (1LL << (j - 1))]);
	}
	int que(int l,int r)
	{
		int k = __lg(r - l + 1);
		return max(st[k][l],st[k][r - (1LL << k) + 1]);
	}
}pr,sf;
int right(int bry,int pos)
{
	int l = pos,r = n,mid,res = -1;
	while (l <= r)
	{
		mid = (l + r) >> 1;
		if (bry >= pr.que(pos,mid) + pre[pos - 1])
		{
			res = mid;
			l = mid + 1;
		}
		else
			r = mid - 1;
	}
	return res;
}
int left(int bry,int pos)
{
	int l = 1,r = pos,mid,res = -1;
	while (l <= r)
	{
		mid = (l + r) >> 1;
		if (bry >= sf.que(mid,pos) + suf[pos + 1])
		{
			res = mid;
			r = mid - 1;
		}
		else
			l = mid + 1;
	}
	return res;
}
void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = n; i >= 1; i--)
		suf[i] = suf[i + 1] + a[i];
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i];
		pr.st[0][i] = a[i] - pre[i - 1];
		sf.st[0][i] = a[i] - suf[i + 1];
	}
	x[0] = -inf,x[n + 1] = inf;
	a[0] = a[n + 1] = inf;
	pr.init(),sf.init();
	int L,R,b,y,r,tmp;
	for (int i = 1; i <= q; i++)
	{
		cin >> b >> y >> r;
		L = upper_bound(x + 1,x + n + 1,y) - x - 1;
		R = lower_bound(x + 1,x + n + 1,y) - x;
		if (y > x[n])
		{
			ans[i] = b;
			continue;
		}
		else if (y < x[1])
		{
			tmp = right(b,R);
			if (~tmp)
			{
				if (x[tmp + 1] - y > r)
				{
					b += pre[upper_bound(x + 1,x + n + 1,y + r) - x - 1] - pre[R - 1];
					goto Nahida;
				}
				b += pre[tmp] - pre[R - 1];
				r -= x[tmp + 1] - y;
				R = tmp + 1;
			}
			Nahida:
			ans[i] = b;
			continue;
		}
		bool fl = 1;
		while (fl)
		{
			fl = 0;
			tmp = right(b,R);
			if (~tmp)
			{
				if (x[tmp + 1] - y > r)
				{
					b += pre[upper_bound(x + 1,x + n + 1,y + r) - x - 1] - pre[R - 1];
					break;
				}
				b += pre[tmp] - pre[R - 1];					
				r -= x[tmp + 1] - y;
				R = tmp + 1,fl = 1;
				y = x[R];
			}
			else
				r -= x[R] - y,y = x[R];
			
			if (y - x[L] > r)
				break;
			r -= y - x[L];
			y = x[L];
			
			tmp = left(b,L);
			if (~tmp)
			{
				if (y - x[tmp - 1] > r)
				{
					b += suf[lower_bound(x + 1,x + n + 1,y - r) - x] - suf[L + 1];
					break;
				}
				b += suf[tmp] - suf[L + 1];
				r -= y - x[tmp - 1];
				L = tmp - 1,fl = 1;
				y = x[L];
			}
			else
				r -= y - x[L],y = x[L];
			
			if (x[R] - y > r)
				break;
			r -= x[R] - y;
			y = x[R];
		}
		ans[i] = b;
	}
	for (int i = 1; i <= q; i++)
		cout << ans[i] << " \n"[i == q];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
// 27 27 27 27 28 29
/*
设 pre[i] 表示前缀和，suf[i] 表示后缀和。
从第 i - 1 和第 i 个怪物之间开始，向左能够打过 j 的最小初始战力即为 a[j] - pre[j - 1] + pre[i - 1]
从第 i 和第 i + 1 个怪物之间开始，向右能够打过 j 的最小初始战力即为 a[j] - suf[j + 1] + suf[i + 1]
那么到达 j 的最小初始战力即为 i ~ j - 1 的上面那个柿子的最大值
考虑使用 ST 表维护 a[j] - pre[j - 1] 的区间最大值
通过二分可以找到它可以到达的最右的地方，然后同理也可以找到它可以到达的最左的地方
但是单次查询可以被卡成 O(nlogn)，只能通过特殊性质 C 
万一数据很水呢？万一呢？
你说的对但是我的小熊猫被大样例炸了 114514 次
我们必须想象考完 NOIP 之后还要做 114514 套 whk 卷子的我们是幸福的
西西弗斯还可以把石头扔向别的神呢我们只有受着

去年的我以为考完 NOIP 之后是悠闲的 whk
可是并没有。回去就被家长和班主任压力爆了

然后今年的 NOIP 还是一如既往，应该能有个130多分吧？

去年的我以为 OI 纯粹是浪费我的时间
然而现在我只能从编程中放松一下了，本质大区。whk 也学不好 OI 也学不好的

以前我把我所有的空闲时间都投入到了编程中，于是踏上了 OI 这条不归路
然后呢？啥也没学出来还浪费我一百万年的时间。
我本来可以拿这个时间去学点别的东西的。

为啥非得去学竞赛呢？为啥非得去学竞赛呢？为啥非得去学竞赛呢？
你明知道你谁也打不过，为啥非得去学竞赛呢？

我明知道我谁也打不过，为啥非得去学竞赛呢？

也许那时的我能打过别人？也许我曾经也在机房里名列前茅？
并非也许。

那停完一年课的你呢？那时的你能打过谁？
我谁也打不过。

归根结底是自己没有认真学咯？
你浪费了一年的时间，你浪费了你引以为傲的天赋。

天赋没有努力啥也不是

就像现在的我一样。

那你难道还要继续浪费时间吗？和自己赌气，浪费高中剩下的两年？
应该是不要浪费的吧？
那你现在在浪费时间吗？
那我现在在浪费时间吗？

你明明可以去参加这周六的 whk 的，为啥选择参加这个啥也考不出来的 NOIP？
也许我能考出来呢？也许呢？

可是你在那一年里想过多少此也许？也许发生了几次？一次也没有发生。

一次也没有发生。

一次也没有发生。

那你为啥还要来参加 NOIP，明知道会浪费掉宝贵的 whk 时间。
你已经逃避了一年了，你难道还要逃避吗？你就这么怯战吗？

对啊，我就这么怯战吗？我怯战到连离家出走的勇气都没有
我怯战到连锁上自己的房门的勇气都没有
我怯战到连去死的勇气都没有。

我只是一条区，一条连苍蝇都成不了的区。
*/