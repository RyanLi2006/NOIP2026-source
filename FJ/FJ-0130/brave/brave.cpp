#include <cstdio>
#include <vector>
#include <cstring>
#include <algorithm>

using namespace std;
typedef long long int64;
const int LL = 5e5, Mod = 1e9 + 7;//×¢ÒâÄ£Êý
int64 C, T, N, Q, a[LL + 5], x[LL + 5], minn[LL + 5], sum[LL + 5];
struct list
{
	int idx = 0;
	struct node
	{
		int pre, nxt, id;
		int64 pos, val;
	};
	node s[LL + 5];
	inline void init()
	{
		idx = 0;
		s[0].nxt = LL + 1;
		s[0].val = 0;
		s[LL + 1].pre = 0;
		s[LL + 1].val = 0;
	}
	inline void insert(int x, int64 v, int64 p)
	{
		++idx;
		s[idx].pre = x;
		s[idx].nxt = s[x].nxt;
		s[s[x].nxt].pre = idx;
		s[x].nxt = idx;
		s[idx].val = v, s[idx].pos = p;
	}
	inline void erase(int x)
	{
		s[s[x].pre].nxt = s[x].nxt;
		s[s[x].nxt].pre = s[x].pre;
	}
};
list lis;
inline int64 read()
{
	int64 k = 0, f = 1;
	char t = getchar();
	while(t < '0' || t > '9')
	{
		if(t == '-')
			f = -1;
		t = getchar();
	}
	while(t >= '0' && t <= '9')
	{
		k = k * 10ll + t - '0';
		t = getchar();
	}
	return k * f;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	C = read(), T = read();
	while(T--)
	{
		N = read(), Q = read();
		for(int i = 1; i <= N; i++)
			a[i] = read();
		for(int i = 1; i <= N; i++)
			x[i] = read();
		if(C >= 1 && C <= 14)
		{
			while(Q--)
			{
				lis.init();
				for(int i = 1; i <= N; i++)
					lis.insert(i - 1, a[i], x[i]);
				int64 b = read(), y = read(), r = read();
				int64 p = 0;
				for(int i = lis.s[0].nxt; i != LL + 1; i = lis.s[i].nxt)
				{
					if(lis.s[i].pos >= y)
					{
						p = i;
						break;
					}
				}
				bool d = 1;
				while(1)
				{
					if(p == 0 || p == LL + 1)
						break;
					if(lis.s[p].val > b && lis.s[lis.s[p].pre].val > b && d == 1)
						break;
					if(lis.s[p].val > b && lis.s[lis.s[p].nxt].val > b && d == 0)
						break;
					if(llabs(y - lis.s[p].pos) > r)
						break;
					else
						r -= llabs(y - lis.s[p].pos), y = lis.s[p].pos;
					if(lis.s[p].val <= b)
					{
						if(d)
							b += lis.s[p].val, lis.erase(p), p = lis.s[p].nxt;
						else
							b += lis.s[p].val, lis.erase(p), p = lis.s[p].pre;
					}
					else
					{
						d ^= 1;
						if(d)
							p = lis.s[p].nxt;
						else
							p = lis.s[p].pre;
					}
				}
				if(Q == 0)
					printf("%lld", b);
				else
					printf("%lld ", b);
			}
		}
		if(C >= 15 && C <= 17)
		{
			for(int i = 1; i <= N; i++)
			{
				minn[i] = max(minn[i - 1], a[i] - sum[i - 1]);
				sum[i] = sum[i - 1] + a[i];
			}
			while(Q--)
			{
				int64 b = read(), y = read(), r = read();
				r = y + r;
				int maxp = upper_bound(x + 1, x + 1 + N, r) - x - 1;
				int maxb = upper_bound(minn + 1, minn + 1 + N, b) - minn - 1;
				int u = min(maxp, maxb);
				if(Q == 0)
					printf("%lld", b + sum[u]);
				else
					printf("%lld ", b + sum[u]);
			}
		}
		printf("\n");
	}
	return 0;
}

