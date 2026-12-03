#include <bits/stdc++.h> 

using namespace std;

const int maxn = 5e5 + 10;

long long a[maxn], x[maxn], t[maxn];

void solve1()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		while(q--)
		{
			long long b, y, R;
			cin >> b >> y >> R;
			int l, r;
			for(int i = 1; i <= n; i++)
				if(x[i] > y)
				{
					r = i;
					l = i - 1;
					break;
				}
			bool forw = true;
			R -= (x[r] - y);
			if(y > x[n])
			{
				cout << b << ' ';
				continue;
			}
			bool fl = false;
			while(R >= 0)
			{
//				cout << "|||| " << l << ' ' << r << ' ' << R << endl;
				if(forw)
				{
					if(b >= a[r])
					{
						
						R -= x[r + 1] - x[r];
						b += a[r];
						if(r >= n) break;
						r++;
						fl = false;
					}
					else
					{
						forw = false;
						if(l < 1) break;
						R -= x[r] - x[l];
						if(fl) break;
						fl = true;
					}
				}
				else
				{
					if(b >= a[l])
					{
						
						R -= x[l] - x[l - 1];
						b += a[l];
						if(l <= 1) break;
						l--;
						fl = false;
					}
					else
					{
						forw = true;
						if(r > n) break;
						R -= x[r] - x[l];
						if(fl) break;
						fl = true;
					}
				}
				
				
			}
			
//			cout << b << " <=== \n";
			cout << b << ' ';
		}
		cout << endl;
	}
} // O(n * q)

long long letsgo(bool forw, int pos, long long R, long long b, int n)
{
	if(forw)
	{
		int l = pos, r = n, mid;
		while(l < r)
		{
			mid = (l + r) / 2 + 1;
			if(x[mid] - x[pos] > R) r = mid - 1;
			else l = mid;
		}
		b += t[l] - t[pos];
	}
	else
	{
		int l = 1, r = pos, mid;
		while(l < r)
		{
			mid = (l + r) / 2 + 1;
			if(x[mid] - x[pos] > R) r = mid - 1;
			else l = mid;
		}
		b += t[pos - 1] - t[l - 1];
	}
	return b;
}

void solveB()
{
	int T;
	cin >> T;
	while(T--)
	{
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			t[i] = t[i - 1] + a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		while(q--)
		{
//			cerr << q << ' ' << (q < 0) << endl;
			if(q < 0)
			{
//				cerr << "ZZZ" << endl;
				break;
			}
			long long b, y, R;
			cin >> b >> y >> R;
			int l, r;
			for(int i = 1; i <= n; i++)
				if(x[i] > y)
				{
					r = i;
					l = i - 1;
					break;
				}
			bool forw = true;
			R -= (x[r] - y);
			if(y > x[n])
			{
				cout << b << ' ';
				continue;
			}
			bool fl = false;
			while(R >= 0)
			{
//				cout << "|||| " << l << ' ' << r << ' ' << R << endl;
				if(forw)
				{
					if(b >= a[r])
					{
						
						R -= x[r + 1] - x[r];
						b += a[r];
						if(b >= 30)
						{
							b = letsgo(forw, r, R + x[r + 1] - x[r], b, n);
							break;
						}
						if(r >= n) break;
						r++;
						fl = false;
					}
					else
					{
						forw = false;
						if(l < 1) break;
						R -= x[r] - x[l];
						if(fl) break;
						fl = true;
					}
				}
				else
				{
					if(b >= a[l])
					{
						
						R -= x[l] - x[l - 1];
						b += a[l];
						if(b >= 30)
						{
							b = letsgo(forw, l, R + x[l] - x[l - 1], b, n);
							break;
						}
						if(l <= 1) break;
						l--;
						fl = false;
					}
					else
					{
						forw = true;
						if(r > n) break;
						R -= x[r] - x[l];
						if(fl) break;
						fl = true;
					}
				}
				
			}
//			cout << b << " <=== \n";
			cout << b << ' ';
		}
		cout << endl;
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c;
	cin >> c;
	if(c >= 10 && c <= 12) solveB();
	else solve1();
	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000

10 11 11 10 11 12

*/

