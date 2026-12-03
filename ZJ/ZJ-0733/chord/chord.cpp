#include<bits/stdc++.h>
using namespace std;
#define int long long

int c2, t, a2[200005], k;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c2 >> t;
	while(t--)
	{
		int a, b;
		cin >> a >> b, k = 0;
		if (a > b) swap(a, b);
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		for (int i = 1; i * i <= b - a; i++)
			if ((b - a) % i == 0)
			{
				a2[++k] = i;
				if (i * i != b - a) a2[++k] = (b - a) / i;
			}
		int Min = 1e18;
		if (a * 2 <= b)
		{
			for (int i = 1; i <= k; i++)
				if (a2[i] >= a) Min = min(Min, a2[i] + b - a);
		}
		else
		{
			for (int i = 1; i <= k; i++)
			{
				int aa = ((a - 1) / a2[i] + 1) * a2[i];
				int bb = aa + b - a;
				Min = min(Min, aa * bb / __gcd(aa, bb));
			}
		}
		cout << Min << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}