#include <bits/stdc++.h>
using namespace std;
int c, t;
int a[500005], x[500005], f[500005];
int main()
{
	freopen("brave1.in", "r", stdin);
	//freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			a[i] = 0, x[i] = 0, f[i] = 0;
		}
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		while(q--)
		{
			for (int i = -n; i <= n; i++) f[i] = 0;
			int b, y, r, d = 1;
			for (int i = 1; i <= n; i++) f[x[i]] = a[i];
			//for (int i = 1; i <= n; i++) cout << a[i] << " ";
			cin >> b >> y >> r;
			while (r--)
			{
				y += d;
				if (f[y] == 0) continue;
				else if (b >= f[y] && f[y] != 0)
				{
					b += f[y];
					//cout << b << " " << f[y] << " " << y << " " << d << "\n";
					f[y] = 0;
					//cout << " &" << y << " " << b << "&\n";
				}
				else d *= -1;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}

/*#include <bits/stdc++.h>
using namespace std;
const int N = 1000000000;
int a[500005], x[500005], f[2*N];
int main()
{
	//freopen("brave0.in", "r", stdin);
	//freopen("brave.out", "w", stdout);
	//cout << " " << N << "  \n";
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n, q;
		int minn = 2*N, maxx = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
			minn = min(minn, N + x[i]);
			maxx = max(maxx, N + x[i]);
		}
		//cout << minn << " " << maxx << endl;
		while(q--)
		{
			for (int i = 1; i <= n; i++) f[N +x[i]] = a[i];
			//for (int i = minn; i <= maxx; i++) cout << f[i] << " ";
			cout << "\n";
			int b, y, r;
			int d = 1;
			cin >> b >> y >> r;
			y += N;
			//cout << "------" << y << "---------\n";
			while (r--)
			{
				y += d;
				if (b >= f[y])
				{
					b += f[y];
					f[y] = 0;
					
				}
				else d *= -1;
				//cout << " &" << y << " " << d << " " << b << " " << f[y] << " &\n";
			}
			cout << b << " ";
			cout << "\n";
			for (int i = minn; i <= maxx; i++) f[i] = 0;
		}
		cout << "\n";
		for (int i = 1; i <= n; i++) a[i] = 0, x[i] = 0;
	}
	return 0;
}
*/

