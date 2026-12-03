#include <bits/stdc++.h>

using namespace std;

template <typename T>
inline void read(T &Fw)
{
	static int Fop;
	static char Fc; 
	Fw = 0, Fop = 1;
	do {Fc = getchar();}while ((Fc < '0' || Fc > '9') && Fc != '-');
	if (Fc == '-') Fop = -1, Fc = getchar();
	do {Fw = (Fw << 1) + (Fw << 3) + (Fc ^ 48), Fc = getchar();}while (Fc >= '0' && Fc <= '9');
	Fw *= Fop;
}

const int N = 500010;
const long long INF = 1e18;

int n, Q;
long long w[N], sumw[N], id[N];

struct Work1
{
	pair<long long, int> stk[N];
	int top = 0;
	void work()
	{
		read(n), read(Q), top = 0;
		for (int i = 1; i <= n; ++ i)
		{
			read(w[i]), sumw[i] = sumw[i - 1] + w[i];
			if (!top || stk[top].first < w[i] - sumw[i - 1]) stk[ ++ top] = make_pair(w[i] - sumw[i - 1], i);
		}
		stk[ ++ top] = make_pair(INF, n + 1);
		for (int i = 1; i <= n; ++ i) read(id[i]);
		long long x, y, z;
		int ed, t;
		while (Q -- )
		{
			read(x), read(y), read(z);
			ed = upper_bound(id + 1, id + n + 1, y + z) - id - 1;
			t = upper_bound(stk + 1, stk + top + 1, make_pair(x, n)) - stk;
			printf("%lld ", sumw[min(ed, stk[t].second - 1)] + x);
		}
		puts("");
	}
}work1;

struct Question
{
	long long x, y, z;
}q[N];

struct Work2
{
	void work(int ID)
	{
		read(n), read(Q);
		for (int i = 1; i <= n; ++ i)
		{
			read(w[i]), sumw[i] = sumw[i - 1] + w[i];
		}
		for (int i = 1; i <= n; ++ i) read(id[i]);
		
		for (int u = 1; u <= Q; ++ u) read(q[u].x), read(q[u].y), read(q[u].z);
		
		long long x, y, z;
		long long now, lst, res;
		int l, r, mid, t;
		for (int u = 1; u <= Q; ++ u)
		{
			if (u != 1) printf(" ");
			x = q[u].x, y = q[u].y, z = q[u].z;
			
			now = lower_bound(id + 1, id + n + 1, y) - id, lst = now - 1, z = z - (id[now] - y);
			if (now > n) 
			{
				printf("%lld", x);
				continue;
			}
			if (!z)
			{
				printf("%lld", x + (x >= w[now] ? w[now] : 0));
				continue;
			}
			while (z >= 0)
			{
				l = now;
				while (l <= n)
				{
					if (x < w[l]) break;
					x += w[l ++ ];
					if (l > n) break;
					z -= (id[l] - id[l - 1]);
					if (z < 0) break;
				}
				if (z <= 0 || l > n) break;
				if (l > n) break;
				now = l;
				
				res = id[l] - id[lst], z -= res;
				if (z < 0 || !lst) break;
				r = lst;
				while (r)
				{
					if (x < w[r]) break;
					x += w[r -- ];
					if (!r) break;
					z -= (id[r + 1] - id[r]);
					if (z < 0) break;
				}
				if (z <= 0 || !r) break;
				res += id[lst] - id[r], lst = r;
				z -= res;
				if (z < 0) break;
				
				if (x < w[now]) break;
			}
			printf("%lld", x);
		}
		puts("");
	}
}work2;

struct Work3
{
	void work()
	{
		read(n), read(Q);
		for (int i = 1; i <= n; ++ i)
		{
			read(w[i]), sumw[i] = sumw[i - 1] + w[i];
		}
		for (int i = 1; i <= n; ++ i) read(id[i]);
		
		for (int u = 1; u <= Q; ++ u) read(q[u].x), read(q[u].y), read(q[u].z);
		
		long long x, y, z;
		long long now, lst, res;
		int l, r, mid, t;
		for (int u = 1; u <= Q; ++ u)
		{
			if (u != 1) printf(" ");
			x = q[u].x, y = q[u].y, z = q[u].z;
			
			now = lower_bound(id + 1, id + n + 1, y) - id, lst = now - 1, z = z - (id[now] - y);
			if (now > n) 
			{
				printf("%lld", x);
				continue;
			}
			if (!z)
			{
				printf("%lld", x + (x >= w[now] ? w[now] : 0));
				continue;
			}
			while (z >= 0)
			{
				l = now;
				while (l <= n)
				{
					if (x >= 30) break;
					if (x < w[l]) break;
					x += w[l ++ ];
					if (l > n) break;
					z -= (id[l] - id[l - 1]);
					if (z < 0) break;
				}
				if (x >= 30 && z >= 0 && l <= n)
				{
					t = upper_bound(id + 1, id + n + 1, id[l] + z) - id - 1;
					x += sumw[t] - sumw[l - 1];
					break;
				}
				if (z <= 0 || l > n) break;
				if (l > n) break;
				now = l;
				
				res = id[l] - id[lst], z -= res;
				if (z < 0 || !lst) break;
				r = lst;
				while (r)
				{
					if (x >= 30) break;
					if (x < w[r]) break;
					x += w[r -- ];
					if (!r) break;
					z -= (id[r + 1] - id[r]);
					if (z < 0) break;
				}
				if (x >= 30 && z >= 0 && r)
				{
					t = lower_bound(id + 1, id + n + 1, id[r] - z) - id;
					x += sumw[r] - sumw[t - 1];
					break;
				}
				if (z <= 0 || !r) break;
				res += id[lst] - id[r], lst = r;
				z -= res;
				if (z < 0) break;
				
				if (x < w[now]) break;
			}
			printf("%lld", x);
		}
		puts("");
	}
}work3;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int type, T;
	read(type), read(T);
	for (int u = 1; u <= T; ++ u)
	{
		if (type >= 15 && type <= 17)
		{
			work1.work();
			continue;
		}
		if (type >= 10 && type <= 12)
		{
			work3.work();
			continue;
		}
		work2.work(u);
	}
	return 0;
}
