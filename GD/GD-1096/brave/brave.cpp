#include<bits/stdc++.h>
using namespace std;
int c, t;
#define int long long

char buf[1 << 20], *p1 = buf, *p2 = buf;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1++)

int read()
{
	char c = gc();
	int x = 0, f = 1;
	while (!isdigit(c))
	{
		if (c == '-') f = -1;
		c = gc();
	}
	while (isdigit(c))
	{
		x = (x << 3) + (x << 1) + (c ^ 48);
		c = gc();
	}
	return x * f;
}

void write(int x)
{
	if (x < 10)
	{
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}

//start
int n, q;
const int N = 5e5 + 10;
struct node
{
	int a, x;
} a[N];
int s[N];
int cs[N];

int find(int x)
{
	int l = 1, r = n;
	while (l < r)
	{
		int mid = (l + r) / 2;
		if (a[mid].x >= x) r = mid;
		else l = mid + 1;
	}
	return l; 
}

void solve()
{
	n = read(), q = read();
	int maxn = 0;
	for (int i = 1; i <= n; i++)
		a[i].a = read(), maxn = max(maxn, a[i].a), s[i] = s[i - 1] + a[i].a;
	for (int i = 1; i <= n; i++)
		a[i].x = read();
//	cout << n << " " << q << endl;
//	for (int i = 1; i <= n; i++)
//		cout << a[i].a << " ";
//	cout << endl;
//	for (int i = 1; i <= n; i++)
//		cout << a[i].x << " ";
//	cout << endl;
	if (c >= 15 && c <= 17)
	{
		for (int i = 1; i <= n; i++)
			cs[i] = a[i].a - s[i - 1];
		for (int i = 1; i <= n; i++)
			cs[i] = max(cs[i], cs[i - 1]);
		while (q--)
		{
			int b = read(), y = read(), time = read();
			int r = n;
			if (y + time <= a[n].x) r = find(y + time);
			if (a[r].x > y + time) r--;
			int l = 0;
			while (l < r)
			{
				int mid = (l + r + 1) / 2;
				if (cs[mid] <= b) l = mid;
				else r = mid - 1;
			}
			write(s[l] + b);
			putchar(' ');
		}
	}
	else
	{
		//O(nq)
		while (q--)
		{
			int b = read(), y = read(), time = read();
			if (y > a[n].x)
			{
				write(b);
				putchar(' ');
				continue;
			}
			int r = find(y);
			int l = r - 1;
			time -= a[r].x - y;
			int pos = r;
			int op = 1;
			while (time >= 0 && pos > 0 && pos <= n && (b >= a[l].a || b >= a[r].a))
			{
//				cerr << l << " " << r << " : " << pos << " " << time << endl;
				if (b >= maxn)
				{
//					cerr << l << " " << r << endl;
					if (op == 1)
					{
						int d = n;
						if (a[n].x >= a[pos].x + time) d = find(a[pos].x + time);
						b += s[d - (a[d].x > a[pos].x + time)] - s[pos - 1];
					}
					else
					{
						int d = 1;
//						cerr << a[pos].x - time << endl;
						if (a[1].x <= a[pos].x - time) d = find(a[pos].x - time);
						b += s[pos] - s[d - 1];
					}
					break;
				}
				if (op == 1)
				{
					if (b < a[pos].a)
					{
						op = -1;
						time -= a[r].x - a[l].x;
						pos = l;
						continue;
					}
					time -= a[r + 1].x - a[r].x;
					b += a[pos].a;
					r++;
					pos++;
				}
				else
				{
					if (b < a[pos].a)
					{
						op = 1;
						time -= a[r].x - a[l].x;
						pos = r;
						continue;
					}
					time -= a[l].x - a[l - 1].x;
					b += a[pos].a;
					l--;
					pos--;
				}
			}
//			cout << b << endl;
			write(b);
			putchar(' ');
		}
	}
	putchar('\n');
}

signed main()
{
//	freopen("brave7.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), t = read();
	while (t--) solve();
	return 0;
}
