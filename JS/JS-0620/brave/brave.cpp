#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int a[N], x[N];
long long s[N];
int l[N];
struct node
{
	long long b;
	int y;
	long long r;
	int id;
	long long ans;
} in[N];
bool cmp1(node& p1, node& p2)
{
	if (p1.y != p2.y) return p1.y < p2.y;
	return p1.b < p2.b;
}
bool cmp2(node& p1, node& p2)
{
	return p1.id < p2.id;
}
//int L[N], R[N];
//long long res[N];
//long long ttt[N];
//bool dd[N];
//int yy[N];
//int id[N];
vector<long long> v[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		//cout << "# " << n << ' ' << q << endl;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= q; i++)
		{
			cin >> in[i].b >> in[i].y >> in[i].r;
			in[i].id = i;
		}
		sort(in + 1, in + q + 1, cmp1);
		/*
		for (int i = 1; i <= q; i++)
		{
			if (in[i].y == in[i - 1].y) id[i] = id[i - 1];
			else id[i] = i;
			v[id[i]].push_back(in[i].r);
		} 
		* */
		//
		for (int i = 1; i <= q; i++)
		{
			long long b = in[i].b, y = in[i].y, t = in[i].r;
			int l, r, d;
			//if (y != in[i - 1].y || i == 1 || t < ttt[i - 1])
			//{
				int k = lower_bound(x + 1, x + n + 1, y) - x;
				l = k - 1, r = k, d = 1;
				if (k == n + 1)
				{
			//		ttt[i] = 0;
			//		L[i] = l, R[i] = r, res[i] = b;
					in[i].ans = b;
			//		dd[i] = 1;
					continue;
				}
			/*
			}
			else
			{
				l = L[i - 1], r = R[i - 1], b = res[i - 1] + (b - in[i - 1].b);
				t -= ttt[i - 1];
				ttt[i] = ttt[i - 1];
				d = dd[i - 1];
				y = yy[i - 1];
			}
			* */
			//cout << l << ' ' << r << ' ' << b << endl;
			while (true)
			{
				if ((r == n + 1 && d == 1) || (l == 0 && d == 0)) break;
				if (b < a[r] && b < a[l]) break;
				if (d == 1)
				{
					if (x[r] - y <= t)
					{
						//ttt[i] += x[r] - y;
						t -= x[r] - y;
						y = x[r];
						if (a[r] <= b) b += a[r], r++;
						else d = 0;
					}
					else
					{
						/*
						y += t;
						ttt[i] += t;
						t = 0;
						* */
					    break;
					}
				}
				else
				{
					if (y - x[l] <= t)
					{
						//ttt[i] += y - x[l];
						t -= y - x[l];
						y = x[l];
						if (a[l] <= b) b += a[l], l--;
						else d = 1;
					}
					else
					{
						/*
						y -= t;
						ttt[i] += t;
						t = 0;
						* */
						break;
					}
				}
			}
			in[i].ans = b;
			//L[i] = l, R[i] = r, res[i] = b;
			//dd[i] = d;
			//yy[i] = y;
		}
		sort(in + 1, in + q + 1, cmp2);
		for (int i = 1; i <= q; i++) cout << in[i].ans << ' ';
		cout << '\n';
	}
	return 0;
}




