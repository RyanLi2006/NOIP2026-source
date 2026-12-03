#include<iostream>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;

#define int long long
#define N 500005

int st[22][N], sto[22][N];
int n = 0, q = 0;
int arr[N], pos[N], pre[N], pro[N];
void ST()
{
	for ( int i = 1; i <= n; i ++ ) sto[0][i] = arr[i] - pro[i+1];
	for ( int i = 1; i <= 20; i ++ )
	{
		for ( int j = 1; j + ( 1 << i ) - 1 <= n; j ++ )
		{
			sto[i][j] = max( sto[i-1][j], sto[i-1][j+(1<<(i-1))] );
		}
	}
	for ( int i = 1; i <= n; i ++ ) st[0][i] = arr[i] - pre[i-1];// cerr << sto[0][i] << " ";
//	cerr << endl;
	for ( int i = 1; i <= 20; i ++ )
	{
		for ( int j = 1; j + ( 1 << i ) - 1 <= n; j ++ )
		{
			st[i][j] = max( st[i-1][j], st[i-1][j+(1<<(i-1))] );
		}
	}
}
int queryl( int l, int r )
{
	int k = log2( r - l + 1 );
	return max( st[k][l], st[k][r-(1<<k)+1] );
}
int findl( int L, int R, int x )
{
	int l = L, r = R, ans = R + 1;
	while ( l <= r )
	{
		int mid = ( l + r ) >> 1;
		if ( queryl( L, mid ) > x ) r = mid - 1, ans = mid;
		else l = mid + 1;
	}
	return ans;
}

int queryr( int l, int r )
{
	int k = log2( r - l + 1 );
	return max( sto[k][l], sto[k][r-(1<<k)+1] );
}
int findr( int L, int R, int x )
{
	int l = L, r = R, ans = L - 1;
	while ( l <= r )
	{
		int mid = ( l + r ) >> 1;
		if ( queryr( mid, R ) > x ) l = mid + 1, ans = mid;
		else r = mid - 1;
	}
	return ans;
}
/*
0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 2

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4

2 -7 1000

0 1
6 2
5 6 8 5 7 1
-6 -4 -2 0 2 4

4 1 3
4 1 4

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

*/

void clear()
{
	for ( int i = 0; i <= n+1; i ++ ) pro[i] = 0;
}
signed main()
{
	//额权当存一下这份代码了
//	freopen( "brave.in", "r", stdin );
//	freopen( "brave.out", "w", stdout );
	ios::sync_with_stdio( false );
	cin.tie( 0 );
	int c = 0, t = 0, p = 0;
	cin >> c >> t;
	while( t -- )
	{
		p ++;
		cin >> n >> q;
		for ( int i = 1; i <= n; i ++ ) cin >> arr[i], pre[i] = pre[i-1] + arr[i];
		for ( int i = n; i >= 1; i -- ) pro[i] = pro[i+1] + arr[i];
		for ( int i = 1; i <= n; i ++ ) cin >> pos[i];
		pos[n+1] = pos[n], pos[0] = pos[1];
//		if ( p == 72 ) 
//		{
//			
//			for ( int i = 1; i <= n; i ++ ) cout << arr[i] << " ";
//			for ( int i = 1; i <= n; i ++ ) cout << pos[i] << " ";
//			return 0;
//		}
		ST();
		for ( int i = 1; i <= q; i ++ )
		{
			int x, y, rx;
			cin >> x >> y >> rx;
			if ( y > pos[n] ) 
			{
				cout << x << " ";
				continue;
			}
			int beg = lower_bound( pos+1, pos+1+n, y ) - pos;
			rx -= pos[beg] - y;
			if ( rx < 0 )
			{
				cout << x << " ";
				continue;
			}
			int now = beg, ans = x, cnt = 1, fd, rev, maxx = now, minn = now;
			while ( 1 )
			{
				bool flag = 0;
				if ( cnt == 1 )
				{
					if ( arr[now] <= x ) x += arr[now];
					else flag = 1;
				}
//				cout << cnt << endl;
				if ( !flag )
				{
//					cerr << now << "qwq\n";
					fd = x - pre[now];
					rev = findl( maxx+1, n, fd );
//					cerr << fd << " " << rev  << "rev\n";
					if ( rx - ( pos[rev] - pos[now] ) < 0 ) 
					{
						int fart = upper_bound( pos+1, pos+1+n, pos[now] + rx ) - pos - 1;
						ans += pre[fart] - pre[now];
						if ( cnt == 1 ) ans += arr[now];
						break; 
					}
					if ( rev == n + 1 )
					{
						ans += pre[n] - pre[now];
						if ( cnt == 1 ) ans += arr[now];
						break;
					}
					if ( pre[rev-1] - pre[now] + ans < arr[rev] && pre[rev-1] - pre[now] + ans < arr[now] )
					{
						ans += pre[rev-1] - pre[now];
						if ( cnt == 1 ) ans += arr[now];
						break;
					}
					rx -= ( pos[rev] - pos[now] );
					now = rev, maxx = max( now, maxx );
//					cerr << now << "qwq\n";
				}
				//向左走
//				cerr << now << "qwq\n";
				fd = x - pro[now];
				rev = findr( 1, minn-1, fd );
//				cerr << fd << " " << rev << "rev\n";
				if ( rx - ( pos[now] - pos[rev] ) < 0 ) 
				{
					int fart = lower_bound( pos+1, pos+1+n, pos[now] - rx ) - pos;
					ans += pro[now] - pro[fart];
					break; 
				}
				if ( rev == 0 )
				{
					ans += pro[1] - pro[now];
					break;
				}
				if ( pro[rev+1] - pro[now] + ans < arr[now] && pro[rev+1] - pro[now] + ans < arr[rev] )
				{
					ans += pro[rev+1] - pro[now];
					break;	
				}
				rx -= ( pos[now] - pos[rev] );
				now = rev, cnt ++, minn = min( minn, now );
//				cerr << now << "qwq\n";
			}
			cout << ans << " ";
		}
		clear();
		cout << "\n";
	}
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

*/