# include<bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10;
long long a[N], pos[N], lst[N], nxt[N], n, q, s[N], ask[N], d[N];

long long cal(long long cur, long long e, long long r)
{
	a[0] = 1e18, a[n + 2] = 1e18;
	pos[n + 1] = pos[cur];
	for(int i = 1;i < n;i ++ ) nxt[i] = i + 1;
	for(int i = 2;i <= n;i ++ ) lst[i] = i - 1;
	nxt[n] = n + 2;
	lst[1] = 0;
	nxt[cur - 1] = n + 1, lst[cur] = n + 1, nxt[n + 1] = cur, lst[n + 1] = cur - 1;
	long long flg = 0; cur = n + 1; int tmp = 0;
	while(1)
	{
		if(!flg)
		{
			if(nxt[cur] > n + 1) 
			{
				break;
			} 
			if(a[nxt[cur]] <= e && pos[nxt[cur]] - pos[cur] <= r)
			{
				tmp ++ ;
				e += a[nxt[cur]], r -= pos[nxt[cur]] - pos[cur];
				lst[nxt[cur]] = lst[cur], nxt[lst[cur]] = nxt[cur];
				cur = nxt[cur];
			}
			else if(a[nxt[cur]] > e && pos[nxt[cur]] - pos[cur] <= r) r -= 2 * (pos[nxt[cur]] - pos[cur]), flg = 1;
			else break;
		}
		if(flg)
		{
			if(lst[cur] < 1) break;
			if(a[lst[cur]] <= e && pos[cur] - pos[lst[cur]] <= r)
			{
				tmp ++ ;
				e += a[lst[cur]], r -= pos[cur] - pos[lst[cur]];
				lst[nxt[cur]] = lst[cur], nxt[lst[cur]] = nxt[cur];
				cur = lst[cur];
			}
			else if(a[lst[cur]] > e && pos[cur] - pos[lst[cur]] <= r) r -= 2 * (pos[cur] - pos[lst[cur]]), flg = 0;
			else 
			{
				break;	
			}
		}
		if(a[lst[cur]] > e && a[nxt[cur]] > e) break;
	}
	return e;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t, id = 0; cin >> c >> t;
	while(t -- )
	{
		id ++ ;
		
		cin >> n >> q;
		for(int i = 1;i <= n;i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
		for(int i = 1;i <= n;i ++ ) ask[i] = max(ask[i - 1], a[i] - s[i - 1]);
		for(int i = 1;i <= n;i ++ ) cin >> pos[i];
		id = 0;
		while(q -- )
		{
			id ++ ;
			long long p, w, b; cin >> p >> w >> b;
			if(c <= 9)
			{
				int l = 1, r = n, ans = 0;
				while(l <= r)
				{
					int mid = (l + r) >> 1;
					if(pos[mid] >= w) r = mid - 1,ans = mid;
					else l = mid + 1;
				}
				if(ans == 0 || pos[ans] - w > b)
				{
					cout << p << (q == 0 ? '\n' : ' ');
				}
				else
				{
					cout << cal(ans, p, b - (pos[ans] - w)) << (q == 0 ? '\n' : ' ');
				}
			}
			if(c >= 15 && c <= 17)
			{
				b -= pos[1] - w;
				long long l = 1, r = n, ans = 0, res = 0;
				while(l <= r)
				{
					int mid = (l + r) >> 1;
					if(p >= ask[mid]) l = mid + 1, ans = mid;
					else r = mid - 1;
				}
				l = 1, r = n;
				while(l <= r)
				{
					int mid = (l + r) >> 1;
					if(pos[mid] - pos[1] <= b) l = mid + 1, res = mid;
					else r = mid - 1;
				}
				cout << s[min(res, ans)] + p << (q == 0 ? '\n' : ' ');
			}
		}
	}
	return 0;
}
/*
15 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -7 10
11 -9 100
100 -5 1

*/