#include <bits/stdc++.h>
using namespace std;

int c, t;
int a, b;


vector<int> res;

void calc(int x)
{
	res.clear();
	for (int i = 1; i * i <= x; i++)
	{
		if (x % i == 0)
		{
			res.push_back(i);
			if (i * i != x)
				res.push_back(x / i);
		}
	}
	sort(res.begin(), res.end());
}


int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	for (;t--;)
	{
		scanf("%d%d", &a, &b);
		if (b < a)
			swap(a, b);
		int d = b - a;
		if (a == b)
		{
			printf("%d\n", a);
			continue;
		}
		else if (a >= d)
		{
			if (a % d == 0)
			{
				printf("%lld\n", (long long)a * b / d);
				continue;
			}
			else
			{
				int r = a / d + 1;
				printf("%lld\n", (long long)r * (r + 1) * d);
				continue;
			}
		}
		else
		{
			calc(d);
			int l = -1, r = res.size(), mid;
			while (l < r - 1)
			{
				mid = (l + r) >> 1;
				if (res[mid] >= a)
					r = mid;
				else
					l = mid;
			}
			printf("%lld\n", res[r] + d);
		}
	}
	return 0;
}
