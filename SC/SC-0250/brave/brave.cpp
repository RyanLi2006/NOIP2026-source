#include <bits/stdc++.h>
#define int long long
#define ls (id << 1)
#define rs (id << 1 | 1)

using namespace std ;

inline int read()
{
	int x = 0 , f = 1 ; char ch = 0 ;
	while(!isdigit(ch)){if(ch == '-') f = -1 ; ch = getchar() ;}
	while(isdigit(ch)){x = (x << 3) + (x << 1) + (ch ^ 48) ; ch = getchar() ;}
	return x * f ;
}

const int N = 5e5 + 10 , INF = 1e18 ;

int a[N] , x[N] , n , q , s[N] , tr[N << 2] , suf[N] , bb[N] , tr1[N << 2] ;

inline void pushup(int id)
{
	tr[id] = max(tr[ls] , tr[rs]) ;
}

inline void build(int id , int l , int r)
{
//	cout << id << " " << l << ' ' << r << endl ;
	if(l == r)
	{
		tr[id] = a[l] ;
		return ;
	}
	int mid = (l + r) >> 1 ;
	build(ls , l , mid) , build(rs , mid + 1 , r) ;
	pushup(id) ;
}

inline int query(int id , int l , int r , int L , int R , int val)
{
	if(tr[id] < val) return INF ;
	if(l > R || r < L) return INF ;
	if(l == r) return l ;
	int mid = (l + r) >> 1 ;
	int res = query(ls , l , mid , L , R , val) ;
	if(res != INF) return res ;
	return query(rs , mid + 1 , r , L , R , val) ;
}

inline void pushup1(int id)
{
	tr1[id] = max(tr1[ls] , tr1[rs]) ;
}

inline void build1(int id , int l , int r)
{
//	cout << id << " " << l << ' ' << r << endl ;
	if(l == r)
	{
		tr1[id] = bb[l] ;
		return ;
	}
	int mid = (l + r) >> 1 ;
	build1(ls , l , mid) , build1(rs , mid + 1 , r) ;
	pushup1(id) ;
}

inline int query1(int id , int l , int r , int L , int R , int val)
{
	if(tr1[id] < val) return INF ;
	if(l > R || r < L) return INF ;
//	if(l == r) cout << "l == r = " << tr1[val] << " " << l << " " << r << endl ;
	if(l == r) return l ;
	int mid = (l + r) >> 1 ;
	int res = query1(rs , mid + 1 , r , L , R , val) ;
	if(res != INF) return res ;
	return query1(ls , l , mid , L , R , val) ;
}

inline void solve(int idd)
{
	n = read() , q = read() ;
	for(int i = 1 ; i <= n ; i ++ ) a[i] = read() , bb[i] = a[i] , s[i] = s[i - 1] + a[i] ;
	suf[n + 1] = 0 ;
	for(int i = n ; i >= 1 ; i -- )
	{
		suf[i] = suf[i + 1] + bb[i] , bb[i] -= suf[i + 1] ;
	 } 
	suf[0] = suf[1] ;
	for(int i = 1 ; i <= n ; i ++ ) a[i] -= s[i - 1] ;
	build(1 , 1 , n) ;
	build1(1 , 1 , n) ;
	a[n + 1] = 0 , s[n + 1] = s[n] ;
	for(int i = 1 ; i <= n ; i ++ ) x[i] = read() ;
	int ssss = 0 ;
	while(q -- )
	{
		int b = read() , y = read() , r = read() ;
		int bg = lower_bound(x + 1 , x + 1 + n , y) - x ;
		if(bg > n) 
		{
			printf("%lld " , b) ;
			continue ;
		}
		if(x[bg] - y > r)
		{
			printf("%lld " , b) ;
			continue ;
		}
		bool flag = 1 ;
		int ans = b ;
		int now = bg ;
		r -= (x[bg] - y) ;
		int lst = -1 ;
		int ll = now , rr = now - 1 ;
		while(1)
		{
			if(flag)
			{
				int res = query(1 , 1 , n , max(now , rr) , n , ans - s[rr] + 1) ;
//				cout << now << " " << res << endl ;
				if(res == INF)
				{
					int ss = upper_bound(x + 1 , x + n + 1 , x[now] + r) - x ;
					if(rr <= ss - 1)ans += s[ss - 1] - s[rr] ;
					break ;
				}
				int dis = x[res] - x[now] ;
				if(dis > r)
				{
					int ss = upper_bound(x + 1 , x + 1 + n , x[now] + r) - x ;
					if(rr <= ss - 1) ans += s[ss - 1] - s[rr] ;
					break ;
				}
				r -= dis ;
				ans += s[res - 1] - s[rr] ;
				if(lst == -1) lst = s[res - 1] - s[rr] ;
				else if(lst == 0 && s[res - 1] - s[rr] == 0) break ;
				lst = s[res - 1] - s[rr] ;
				rr = res - 1 ;
				if(x[res] - x[res - 1] > r) break ;
				r -= (x[res] - x[res - 1]) ;
				now = res - 1 ;
				flag = 0 ;
			}
			else
			{
				int res = query1(1 , 1 , n , 1 , min(now , ll) , ans - suf[ll] + 1) ;
//				cout << res << endl ;
				if(res == INF)
				{
					int l1 = 1 , r1 = now , ss = 1 ;
					while(l1 <= r1)
					{
						int mid = (l1 + r1) >> 1 ;
						if(x[now] - x[mid] <= r) ss = mid , r1 = mid - 1 ;
						else l1 = mid + 1  ;
					}
					ans += suf[ss] - suf[ll] ;
					break ;
				}
				int dis = x[now] - x[res] ;
				if(dis > r)
				{
					int l1 = 1 , r1 = now , ss = 1 ;
					while(l1 <= r1)
					{
						int mid = (l1 + r1) >> 1 ;
						if(x[now] - x[mid] <= r) ss = mid , r1 = mid - 1 ;
						else l1 = mid + 1  ;
					}
					ans += suf[ss] - suf[ll] ;
					break ;
				}
				r -= dis ;
				ans += suf[res + 1] - suf[ll] ;
				if(lst == -1) lst = suf[res + 1] - suf[ll] ;
				else if(lst == 0 && suf[res + 1] - suf[ll] == 0) break ;
				lst = suf[res + 1] - suf[ll] ;
				ll = res + 1 ;
				if(x[res + 1] - x[res] > r) break ;
				r -= (x[res + 1] - x[res]) ;
				now = res + 1 ;
				flag = 1 ;
			}
		}
		printf("%lld " , ans) ;
	}
	puts("") ;
}

signed main()
{
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	int c = read() , T = read() ;
	for(int i = 1 ; i <= T ; i ++ ) solve(i) ;
	return 0 ;
} 
/*
0 1
6 6
2 1 1 2 8 1
-6 -4 -2 0 2 4
1 -3 1
1 -3 1
1 -3 2
1 -3 1000
1 -3 1000
2 -3 1000

2 2 2 7 7 8
*/