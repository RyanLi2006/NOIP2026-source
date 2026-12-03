#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5e5 + 5;

int n, q, a[MAXN];
unordered_map<int, int> have;

long long read()
{
	long long x = 0, f = 1, ch = getchar();
	while (ch < '0' || ch > '9') { if (ch == '-') f = -1; ch = getchar(); }
	while (ch >= '0' && ch <= '9') { x = x * 10 + ch - 48; ch = getchar(); }
	return x * f;
}

long long b, y, r;
long long solve(int roud)
{
	int pos = y, dir = 1;
	long long ans = b, last = 0; // 表示上次让小Z回头的攻击力
	
	for (int t = 1; t <= r; t++)
	{
		pos += dir;
		
		auto it = have.find(pos);
		if (it == have.end()) continue;
		
		if (ans >= a[it->second])
		{
			ans += a[it->second];
			have.erase(it);
		}
		else
		{
			dir = -dir;
			// 此次回头以后攻击力还是不够，就被夹在中间了，模拟没有意义了
			if (ans < last) break;
			last = a[it->second];
		}
	}
	
	return ans;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
		have.clear();
		
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1, x; i <= n; i++)
		{
			x = read();
			have[x] = i;
		}
		
		for (int i = 1; i <= q; i++)
		{
			b = read(), y = read(), r = read();
			cout << solve(i) << " ";
		}
		
		cout << "\n";
	}
	
	return 0;
}