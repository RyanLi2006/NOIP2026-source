#include <bits/stdc++.h>

using namespace std;

int c, t;
int n, q;
long long a[500005], x[500005], tmp[500005];
long long p[1005], sum[500005], sc[500005];
long long b, y, r;

long long solve1() // 1,4,5
{
	long long pos = y, power = b, dir = 1; // pos: µº Œª÷√ 
	for ( int i = 1 ; i <= n ; ++ i )
	{
		tmp[i] = a[i];
	}
	for ( int stp = 1 ; stp <= r ; ++ stp )
	{
		pos += dir;
		int id = upper_bound(x, x + n + 2, pos) - x - 1;
		if ( x[id] == pos )
		{
			if ( power < tmp[id] )
			{
				dir = -dir;
			}else
			{
				power += tmp[id];
				tmp[id] = 0;
			}
		}
	}
	return power;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while ( t -- )
	{
		cin >> n >> q;
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		memset(sum, 0, sizeof(sum));
		for ( int i = 1 ; i <= n ; ++ i )
		{
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
			sc[i] = a[i] - sum[i - 1];
		}
		for ( int i = 1 ; i <= n ; ++ i )
		{
			cin >> x[i];
		}
		x[0] = -1e18;
		x[n + 1] = 1e18;
		
		while ( q -- )
		{
			cin >> b >> y >> r;
			//if ( c == 0 || c == 1 || c == 4 || c == 5 || c == 6 ) 
			cout << solve1() << ' ';
			// else if ( c == 3 || c == 10 || c == 11 || c == 12 ) cout << solve2() << ' ';
		}
		cout << endl;
	}
	return 0;
}
