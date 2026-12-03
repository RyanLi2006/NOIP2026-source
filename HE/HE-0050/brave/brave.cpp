#include <iostream>
using namespace std;

const int N = 6e5 + 10;
int n, q;
int a[N], x[N];

int main()
{	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, T; cin >> c >> T;
	while(T--)
	{
	
		
		// freopen("brave.out", "w", stdout);
		
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			int st = n + 1;
			for(int i = 1; i <= n; i++) 
				if(x[i] >= y)  {st = i; break;
				}
			if(st > n) { cout << 0 << '\n'; continue; }
			
			r -= x[st] - y;
			
			int ans = 0;
			for(int i = st; i <= n && r >= 0; i++) 
			{
				ans += a[i];
				if(i != st) r -= (x[i] - x[i - 1]);
			}
				
			cout << ans << ' ';	
			
//			
//			int ans = 0;
//			int ll = st-1, rr = st;
//			r -= (x[st] - y);
//			while(r >= 0)
//			{
//				if((rr > n && ll < n) || (a[rr] > b && a[ll] > b) || r <= 0) break;
//				while(rr <= n && r > 0 && b >= a[rr]) 
//					ans += a[rr], b += a[rr], r -= x[rr] - x[rr-1], rr++;
//				if((rr >= n && a[rr] < b) || r <= 0) break;
//				r -= a[rr] - a[ll];
//				while(ll >= 1 && r > 0 && b >= a[ll]) 
//					ans += a[ll], b += a[ll], r -= x[ll+1] - x[ll], ll--;
//				if((ll < 1 && a[ll] < b) || r <= 0) break;
//			}
//			cout << ans << '_';
		}
		cout << '\n';
	}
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
