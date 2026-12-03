#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n, q, a[N], x[N], sum1[N], sum2[N], tot1[N], tot2[N], sum3[N];
void solve1()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i];
		sum1[i] = a[i] - tot1[i - 1];
		tot1[i] = a[i] + tot1[i - 1];
		//cout << sum1[i] << " " << tot1[i] << "\n";
	}
	//cout << "\n";
	for (int i = n; i >= 1; i --)
	{
		sum2[i] = a[i] - tot2[i + 1];
		tot2[i] = a[i] + tot2[i + 1];
	}
	x[0] = -1e9 - 5;
	for (int i = 1; i <= n; i ++)
	{
		cin >> x[i];
		sum3[i] = sum3[i - 1] + x[i] - x[i - 1];
		//cout << sum3[i] << " ";
	}
	//cout << "\n";
	while (q --)
	{
		int b, y, t;
		cin >> b >> y >> t;
		int r = upper_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		t += y - x[l];
		//cout << l << " " << r << "\n";
		while (1)
		{
			//cout << l << " " << r << "ff\n";
			int maxn = -1, flag = 0;;
			for (int i = r; i <= n; i ++)
			{
				if (sum1[i] + tot1[r - 1] > b)
					break;
				if (sum3[i] - sum3[l] > t)
				{
					if (maxn != -1)
						b += tot1[maxn] - tot1[r - 1];
					//cout << maxn << " " << r - 1 << "tt\n"; 
					flag = 1;
					break;	
				}
				//cout << sum3[i] - sum3[l] << "\n";
				maxn = i;
			}
			if (flag)
				break;
			if (maxn != -1)
			{
				b += tot1[maxn] - tot1[r - 1];
				r = maxn + 1;
			}
			t -= sum3[r] - sum3[l];
			//cout << b << "tt\n";
			//cout << maxn <<" " << b << "\n"; 
			if (r > n)
				break;
			maxn = -1;
			flag = 0;
			for (int i = l; i >= 1; i --)
			{
				//cout << sum2[i] + tot2[r] << "ff";
				if (sum2[i] + tot2[l + 1] > b)
					break;
				if (sum3[r] - sum3[i] > t)
				{
					if (maxn != -1)
						b += tot1[l] - tot1[maxn - 1];
					flag = 1;
					break;	
				}
				//cout << sum2[i] + tot2[l] << " ";
				maxn = i;	
			}
			//cout << maxn << " " << flag << "tttttt\n";
			if (flag)
				break;
			if (maxn == -1)
				break;
			b += tot1[l] - tot1[maxn - 1];
			//cout << l << " " << maxn - 1  << " " << b << " " << "ttt\n";
			l = maxn - 1;
			t -= sum3[r] - sum3[l];
			if (l < 1)
				break;
			//cout << b << "tt\n";
			//cout << l << " " << r << "\n";
		}
		//cout << l << " " << r << "\n";
		cout << b << " ";	
	}
	cout << "\n";
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin >> c >> T;
	while (T --)
	{
			solve1();	
	}
	return 0;	
} 
