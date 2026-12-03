#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

long long a[500005], x[500005];
vector <long long> v;

struct segtree
{
	struct node
	{
		long long l, r;
		long long maxn, sum, tag;
	};
	node tree[2000002];
	void pushup(long long now)
	{
		tree[now].maxn = max(tree[now << 1].maxn, tree[now << 1 | 1].maxn);
		tree[now].sum = tree[now << 1].sum + tree[now << 1 | 1].sum;
	}
	void build(long long now, long long l, long long r)
	{
		tree[now].l = l;
		tree[now].r = r;
		tree[now].tag = 0;
		if (l == r)
		{
			tree[now].maxn = a[l];
			tree[now].sum = a[l];
			return;
		}
		long long mid = (l + r) >> 1;
		build(now << 1, l, mid);
		build(now << 1 | 1, mid + 1, r);
		pushup(now);
	}
	bool inrange(long long now, long long l, long long r)
	{
		return (tree[now].l >= l) && (tree[now].r <= r);
	}
	bool outrange(long long now, long long l, long long r)
	{
		return (tree[now].l > r) || (tree[now].r < l);
	}
	void maketag(long long now, long long len, long long x)
	{
		tree[now].tag = x;
		tree[now].maxn = 0;
		tree[now].sum = 0;
	}
	void pushdown(long long now)
	{
		if (tree[now].tag == 0)
		{
			return;
		}
		long long l = tree[now].l, r = tree[now].r;
		long long mid = (l + r) >> 1;
		maketag(now << 1, mid - l + 1, tree[now].tag);
		maketag(now << 1 | 1, r - mid, tree[now].tag);
		tree[now].tag = 0;
	}
	long long query(long long now, long long l, long long r)
	{
		if (inrange(now, l, r) == true)
		{
			return tree[now].maxn;
		}
		else if (outrange(now, l, r) == false)
		{
			pushdown(now);
			return max(query(now << 1, l, r), query(now << 1 | 1, l, r));
		}
		else
		{
			return 0;
		}
	}
	long long query2(long long now, long long l, long long r)
	{
		if (inrange(now, l, r) == true)
		{
			return tree[now].sum;
		}
		else if (outrange(now, l, r) == false)
		{
			pushdown(now);
			return query2(now << 1, l, r) + query2(now << 1 | 1, l, r);
		}
		else
		{
			return 0;
		}
	}
	void update(long long now, long long l, long long r)
	{
		if (inrange(now, l, r) == true)
		{
			maketag(now, tree[now].r - tree[now].l + 1, 1);
		}
		else if (outrange(now, l, r) == false)
		{
			pushdown(now);
			update(now << 1, l, r);
			update(now << 1 | 1, l, r);
			pushup(now);
		}
	}
};
segtree st;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long c, t;
	cin >> c >> t;
	while (t--)
	{
		long long n, q;
		scanf("%lld%lld", &n, &q);
		for (long long i = 1; i <= n; ++i)
		{
			cin >> a[i];
		}
		for (long long i = 1; i <= n; ++i)
		{
			cin >> x[i];
		}
		while (q--)
		{
			long long b, y, rr;
			scanf("%lld%lld%lld", &b, &y, &rr);
			st.build(1, 1, n);
			v.clear();
			long long flag = 1, cnt = 0;
			while (rr > 0 && cnt < n)
			{
				v.push_back(b);
				if (v.size() >= 3 && v[v.size() - 1] == v[v.size() - 2] && v[v.size() - 2] == v[v.size() - 3])
				{
					break;
				}
				if (flag == 1)
				{
					long long yy = lower_bound(x + 1, x + n + 1, y) - x;
					long long l = yy, r = n, maxn = 0;
					if (l > r)
					{
						break;
					}
					while (l <= r)
					{
						long long mid = (l + r) >> 1;
						long long num = st.query(1, yy, mid);
						if (num > b)
						{
							r = mid - 1;
						}
						else
						{
							l = mid + 1;
							maxn = mid;
						}
					}
					if (maxn == 0)
					{
						flag = -flag;
						continue;
					}
					if (x[maxn] - y > rr)
					{
						maxn = upper_bound(x + 1, x + n + 1, y + rr) - x - 1;
						rr = 0;
					}
					else
					{
						rr -= x[maxn] - y;
					}
					cnt += maxn - yy + 1;
					b += st.query2(1, yy, maxn);
					st.update(1, yy, maxn);
					y = maxn;
					yy = maxn;
					flag = -flag;
					if (st.query2(1, maxn, n) == 0)
					{
						break;
					}
				}
				else
				{
					long long yy = upper_bound(x + 1, x + n + 1, y) - x - 1;
					long long l = 1, r = yy, maxn = 0;
					if (l > r)
					{
						break;
					}
					while (l <= r)
					{
						long long mid = (l + r) >> 1;
						long long num = st.query(1, mid, yy);
						if (num > b)
						{
							l = mid + 1;
						}
						else
						{
							r = mid - 1;
							maxn = mid;
						}
					}
					if (maxn == 0)
					{
						flag = -flag;
						continue;
					}
					if (y - x[maxn] > rr)
					{
						maxn = upper_bound(x + 1, x + n + 1, y - rr) - x - 1;
						rr = 0;
					}
					else
					{
						rr -= y - x[maxn];
					}
					cnt += yy - maxn + 1;
					b += st.query2(1, maxn, yy);
					st.update(1, maxn, yy);
					y = maxn;
					yy = maxn;
					flag = -flag;
					if (st.query2(1, 1, maxn) == 0)
					{
						break;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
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
