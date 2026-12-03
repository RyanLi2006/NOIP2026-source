#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>

using namespace std;

#define int long long

void solve()
{
	int n, q;
	cin >> n >> q;
	
	vector<int> a(n + 1);
	for (int i = 1; i <= n; i ++ )
		cin >> a[i];
	
	vector<int> x(n + 1);
	for (int i = 1; i <= n; i ++ )
		cin >> x[i];
		
	while (q -- )
	{
		int b, y, r;
		cin >> b >> y >> r;
		
		if ( y < x[1] ) 
		{
			if ( b < a[1] )
			{
				cout << b << " ";
				continue;
			}
			
			int s = x[1], t = x[1] - y;
			if ( t > r )
			{
				cout << b << " ";
				continue;
			}
			b += a[1];
			
			for (int i = 2; i <= n; i ++ )
			{
				if ( x[i] - s + t > r ) break;
				if ( b < a[i] ) break;
				t += x[i] - s;
				b += a[i];
				s = x[i];
			}
			
			cout << b << " ";
		}
		else if ( y > x[n] ) cout << b << " ";
		else
		{
			int p = lower_bound(x.begin() + 1, x.end(), y) - x.begin();
			if ( b < a[p] && b < a[p - 1] )
			{
				cout << b << " ";
				continue ;
			}

			if ( x[p] - y > r )
			{
				cout << b << " " ;
				continue;
			}
			
			int t = x[p] - y, li = p, ri = p;
			bool ok = false;
			if ( a[p] > b ) ok = true;
			else b += a[p];
			
			while (1)
			{	
				for (int i = ri + 1; i <= n; i ++ )
				{
					if (ok) break;
					if ( x[i] - x[ri] + t > r ) break;
					if ( b < a[i] ) break;
					t += x[i] - x[ri];
					b += a[i];
					ri = i;
				}
				
				if ( ri == n ) break;
				
				li --;
				if ( li < 1 ) break;
				if ( x[ri] - x[li] + t > r ) break;
				if ( b < a[li] ) break;
				t += x[ri] - x[li];
				b += a[li];
			
				for (int i = li - 1; i >= 1; i -- )
				{
					if ( x[li] - x[i] + t > r ) break;
					if ( b < a[i] ) break;
					t += x[i] - x[li];
					b += a[i];
					li = i;
				}
				
				if ( li == 1 ) break;
				
				if (ok) ok = false;
				else ri ++;
				if ( ri > n ) break;
				if ( x[ri] - x[li] + t > r ) break;
				if ( b < a[ri] ) break;
				t += x[ri] - x[li];
				b += a[ri];
			}
			cout << b << " ";
		}
	}
	
	cout << "\n";
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c, T;
	cin >> c >> T;
	while (T -- ) solve();
	
	return 0;
} 
