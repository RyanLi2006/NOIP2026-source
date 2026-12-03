#include <iostream>
#include <algorithm>
#include <set>
#include <queue>

namespace preFile
{
	void init()
	{
		freopen("brave.in", "r", stdin);
		freopen("brave.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

typedef long long ll;
const int maxn = 5e5 + 3;
int n, q, a[maxn], x[maxn];
ll sum[maxn], ans[maxn];
struct Query
{
	ll b, r, id, d, L, R; // b 当前战力，r 剩余时间，id 询问编号，d 方向， L，R 最近的左右端点，R < L 即没有战胜任何魔物 
	bool operator<(const Query& o) const { return b > o.b; }
};

struct node { ll val; int id; } f[maxn];
bool cmp(node _a, node _b) { return _a.val < _b.val; }

namespace A
{
	void Main()
	{
		while (q--)
		{
			ll b, y, r; std::cin >> b >> y >> r;
			int pos = std::lower_bound(x + 1, x + n + 1, y) - x;
			if (pos > n) { std::cout << b << ' '; continue; }
			int L = pos - 1, R = pos, d = 1;
			bool flag = false;
			while (r > 0)
			{
				if (a[R] > b && a[L] > b) { std::cout << b << ' '; flag = true; break; }
				if (d)
				{
					r -= x[R] - y;
					if (r < 0) { std::cout << b << ' '; flag = true; break; }
					y = x[R];
					if (b >= a[R])
					{
						b += a[R++];
						if (R > n) { std::cout << b << ' '; flag = true; break; }
					}
					else d ^= 1;
				}
				else
				{
					r -= y - x[L];
					if (r < 0) { std::cout << b << ' '; flag = true; break; }
					y = x[L];
					if (b >= a[L])
					{
						b += a[L--];
						if (L < 1) { std::cout << b << ' '; flag = true; break; }
					}
					else d ^= 1;
 				}
			}
			if (!flag) std::cout << b << ' ';
		}
	}
}

int find(int s, int tim, int d) // 从 s 出发往方向 d 走最远走到哪个位置（返回下标） 
{
	int ret;
	if (d)
	{
		int L = s, R = n;
		while (L <= R)
		{
			int mid = L + R >> 1;
			if (x[mid] - x[s] > tim) R = mid - 1;
			else L = mid + 1, ret = mid;
		}
	}
	else
	{
		int L = 0, R = s;
		while (L <= R)
		{
			int mid = L + R >> 1;
			if (x[s] - x[mid] > tim) L = mid + 1;
			else R = mid - 1, ret = mid;
		}
	}
	return ret;
}

void solve(int c)
{
	std::set<int> s;
	std::priority_queue<Query> pq;
	std::cin >> n >> q;
	for (int i = 1; i <= n; i++) std::cin >> a[i], sum[i] = sum[i - 1] + a[i], s.insert(i), f[i] = { a[i] - sum[i - 1], i };
	for (int i = 1; i <= n; i++) std::cin >> x[i];
	if (c <= 2 || (4 <= c && c <= 6)) return A::Main(), std::cout << '\n', void();
	for (int i = 1; i <= q; i++)
	{
		ll b, y, r;
		int d = 1;
		std::cin >> b >> y >> r;
		if (y > x[n]) { ans[i] = b; continue; }
		int L = 1, R = n, pos;
		while (L <= R)
		{
			int mid = L + R >> 1;
			if (x[mid] > y) R = mid - 1, pos = mid;
			else L = mid + 1;
		}
		int tim = x[pos] - y;
		if (tim > r) { ans[i] = b; continue; }
		r -= tim;
		if (b >= a[pos]) b += a[pos];
		else d ^= 1;
		pq.push({ b, r, i, d, pos, pos - !d });
	}
//	while (!pq.empty())
//	{
//		auto t = pq.top(); pq.pop();
//		ll b = t.b, r = t.r, d = t.d, id = t.id, L = t.L, R = t.R;
//		std::cout << b << ' ' << r << ' ' << d << ' ' << id << ' ' << L << ' ' << R << '\n';
//	}
	for (int i = 1; i <= n; i++) std::cout << f[i].val << ' ';
	std::sort(f + 1, f + n + 1, cmp);
	int pts = 1;
	while (!pq.empty())
	{
		auto t = pq.top(); pq.pop();
		int b = t.b, r = t.r, d = t.d, id = t.id, L = t.L, R = t.R;
		while (pts <= n && f[pts].val <= b) s.erase(f[pts++].id);
		std::cout << s.size() << '\n';
		if (d) // 向右
		{
			if (s.empty())
			{
				int P = find(L, r, 1); // 时限内最远下标
				if (P <= R) ans[id] = b; // 走不到右端点
				else ans[id] = b + sum[P] - sum[R];
				continue;
			}
			auto it = s.upper_bound(L); // 第一个比 L 大的下标 
			int P = find(L, r, 1); // 时限内最远下标
			if (P <= R) { ans[id] = b; continue; } // 走不到右端点
			else if (it == s.end() || *it > P) { ans[id] = b + sum[P] - sum[R]; continue; } // 走完时间 
			else if (*it == R + 1) { ans[id] = b; continue; } // 不能战胜新的
			b += sum[*it - 1] - sum[R], r -= x[*it] - x[L], R = *it - 1, d ^= 1;
			pq.push({ b, r, id, d, L, R });
		}
		else
		{
			if (s.empty())
			{
				int P = find(L > R ? L : R, r, 0); // 时限内最远下标
				if (P >= L) ans[id] = b;
				else ans[id] = b + sum[L] - sum[P];
				continue;
			}
			auto it = s.upper_bound(L > R ? L : R); it--; // 最后一个比 R 小的下标 
			int P = find(R, r, 0); // 时限内最远下标
			if (P >= L) { ans[id] = b; continue; } // 走不到左端点
			else if (it == s.end() || *it < P) { ans[id] = b - sum[P] + sum[L]; continue; } // 走完时间 
			else if (*it == L - 1) { ans[id] = b; continue; } // 不能战胜新的
			b += sum[L] - sum[*it + 1], r -= x[R] - x[*it], L = *it + 1, d ^= 1;
			pq.push({ b, r, id, d, L, R });
		}
	}
	for (int i = 1; i <= q; i++) std::cout << ans[i] << " \n"[i == q];
	
}

int main()
{
	preFile::init();
	int c, t; std::cin >> c >> t;
	while (t--) solve(c);
	return 0;
}
