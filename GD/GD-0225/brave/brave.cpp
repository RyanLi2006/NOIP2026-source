#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 5e5 + 5;
const int L = 19;

ll a[N], x[N];
ll sum[N];
int n, q;

template<typename T>
inline void read(T& num)
{
	static char ch;
	bool flag = false;
	num = ch = 0;
	while (!isdigit(ch))
	{
		flag = (ch == '-');
		ch = getchar();
	}
	while (isdigit(ch))
	{
		num = num * 10 + ch - '0';
		ch = getchar();
	}
	flag && (num = -num);
}

struct SpraseTable
{
	int lg2[N];
	ll lft[N][L], rgt[N][L];
	void build()
	{
		lg2[0] = -1;
		for (int i = 1; i <= n; ++i)
		{
			lg2[i] = lg2[i >> 1] + 1;
			lft[i][0] = ll(a[i]) - (sum[n] - sum[i]);
			rgt[i][0] = ll(a[i]) - sum[i - 1];
		}
		for (int k = 1; k <= lg2[n]; ++k)
		{
			for (int i = 1 << k; i <= n; ++i)
			{
				lft[i][k] = max(lft[i][k - 1], lft[i - (1 << (k - 1))][k - 1]);
			}
			for (int i = 1; i + (1 << k) - 1 <= n; ++i)
			{
				rgt[i][k] = max(rgt[i][k - 1], rgt[i + (1 << (k - 1))][k - 1]);
			}
		}
	}
	int queryLft(int i, ll lim, ll& timer)
	{
		for (int k = L; k >= 0 && i >= 1; --k)
		{
			k = min(k, lg2[i]);
			if (lft[i][k] <= lim && x[i] - x[i - (1 << k)] <= timer)
			{
				timer -= (x[i] - x[i - (1 << k)]);
				i -= (1 << k);
			}
		}
		return i;
	}
	int queryRgt(int i, ll lim, ll& timer)
	{
		for (int k = L; k >= 0 && i <= n; --k)
		{
			k = min(k, lg2[n - i + 1]);
			if (rgt[i][k] <= lim && x[i + (1 << k)] - x[i] <= timer)
			{
				timer -= (x[i + (1 << k)] - x[i]);
				i += (1 << k);
			}
		}
		return i;
	}
} obj;

void solve()
{
	read(n); read(q);
	for (int i = 1; i <= n; ++i)
	{
		read(a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i)
	{
		read(x[i]);
	}
	x[0] = x[1];
	x[n + 1] = x[n];
	obj.build();
	while (q--)
	{
		ll atk, timer;
		int l, r, pos;
		bool dir = 1;
		read(atk);
		read(pos);
		read(timer);
		l = lower_bound(x + 1, x + 1 + n, pos) - x - 1;
		r = l + 1;
		
		if (r > n)
		{
			printf("%lld ", atk);
			continue;
		}
		
		int moved = 0;
		
		while (moved < 2)
		{
			if (dir)
			{
				timer -= (x[r] - pos);
				if (timer < 0) break;
				int nxt = obj.queryRgt(r, atk - sum[r - 1], timer);
				if (r != nxt)
				{
					moved = 0;
					atk += sum[nxt - 1] - sum[r - 1];
					r = nxt;
				}
				else
				{
					++moved;
				}
				if (nxt > n)
				{
					break;
				}
				if (atk >= a[nxt])
				{
					atk += a[nxt];
					break;
				}
				dir = 0;
				pos = x[r];
			}
			else
			{
				timer -= (pos - x[l]);
				if (timer < 0) break;
				int nxt = obj.queryLft(l, atk - (sum[n] - sum[l]), timer);
				if (l != nxt)
				{
					moved = 0;
					atk += sum[l] - sum[nxt];
					l = nxt;
				}
				else
				{
					++moved;
				}
				if (nxt < 1)
				{
					break;
				}
				if (atk >= a[nxt])
				{
					atk += a[nxt];
					break;
				}
				dir = 1;
				pos = x[l];
			}
		}
		
		printf("%lld ", atk);
	}
	printf("\n");
}

int main() 
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int sub, T;
	read(sub), read(T);
	while (T--)
	{
		solve();
	}
	return 0;
}
