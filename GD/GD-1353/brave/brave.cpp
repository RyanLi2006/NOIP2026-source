#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>

#define int long long

using namespace std ;

const int N = 5e5 + 5 ;

int faild[N], vis[N] ;
int Case, T, n, q, a[N], c[N], d[N], S[N], x[N] ;
vector<int> position ;

int dfs(int cur, int b, int dir, int rest)
{
//	cout << "\n[!] " << cur << ' ' << b << ' ' << dir << ' ' << rest << '\n' ;
    if (rest <= 0) return b ;
    
    int pos = position[cur] ;
    if (b >= a[pos])
    {
        vis[cur] = true ;
        if (dir > 0)
        {
            if (cur >= position.size() - 1)
                return b + a[pos] ;
            
            b += a[pos] ;
            
            int i, tmp ;
            for (i = cur + 1 ; i < position.size() ; i ++ )
            	if (!vis[i]) tmp = i ;
            if (rest >= x[tmp] - x[cur])
            	return dfs(i, b, dir, rest - (x[tmp] - x[cur])) ;
            else return dfs(cur + 1, b, dir, rest - (x[cur + 1] - x[cur])) ;
        }
        else
        {
            if (cur <= 0)
                return b + a[pos] ;
            
            b += a[pos] ;

            int i, tmp ;
            for (i = cur - 1 ; i >= 0 ; i ++ )
            	if (!vis[i]) tmp = i ;
            if (rest >= x[tmp] - x[cur])
            	return dfs(i, b, dir, rest - (x[cur] - x[tmp])) ;
            else return dfs(cur - 1, b, dir, rest - (x[cur] - x[cur - 1])) ;
        }
    }
    else
    {
        dir *= -1 ;
        if (dir > 0)
        {
            if (cur >= position.size() - 1)
                return b ;
            int i, tmp ;
            for (i = cur + 1 ; i < position.size() ; i ++ )
            	if (!vis[i]) tmp = i ;
            if (rest >= x[tmp] - x[cur])
            	return dfs(i, b, dir, rest - (x[tmp] - x[cur])) ;
            else return dfs(cur + 1, b, dir, rest - (x[cur + 1] - x[cur])) ;
        }
        else
        {
            if (cur <= 0)
                return b ;
            int i, tmp ;
            for (i = cur - 1 ; i >= 0 ; i ++ )
            	if (!vis[i]) tmp = i ;
            if (rest >= x[tmp] - x[cur])
            	return dfs(i, b, dir, rest - (x[cur] - x[tmp])) ;
            else return dfs(cur - 1, b, dir, rest - (x[cur] - x[cur - 1])) ;
        }
    }
}

signed main()
{
    freopen("brave.in", "r", stdin) ;
    freopen("brave.out", "w", stdout) ;
    ios::sync_with_stdio(false), cin.tie(0) ;

    cin >> Case >> T ;
    if (Case <= 1)
    {
	    while (T -- )
	    {
	        memset(S, 0, sizeof S) ;
	        cin >> n >> q, S[n + 1] = 0x3f3f3f3f3f3f3f3f ;
	        for (int i = 1 ; i <= n ; i ++ )
	            cin >> a[i] ;
	        for (int i = 1 ; i <= n ; i ++ )
	            cin >> x[i] ;
	        while (q -- )
	        {
	            int b, y, r, res ;
	            cin >> b >> y >> r ;
	            for (int i = 1 ; i <= n ; i ++ )
	            	vis[i] = 0, faild[i] = 0 ;
	            
	            int curpos = 0, dir = 1 ;
	            int p = upper_bound(x + 1, x + n + 1, y) - x ;
	            if (p == n + 1)
	                res = b ;
	            else
	            {
	            	int cnt = 0 ;
	            	if (r >= llabs(x[p]))
	            		r -= llabs(x[p]), curpos = p ;
		            while (r >= 0 && cnt < n)
		            {
		            	if (b >= a[curpos])
		            		b += a[curpos] * (!vis[curpos]), vis[curpos] = true, cnt ++  ;
		            	else
						{
							dir *= -1 ;
							if (!faild[curpos])
								faild[curpos] = b ;
							else
							{
								faild[curpos] = b ;
								int f = 0 ;
								for (int i = curpos + dir ; i >= 1 && i <= n ; i += dir)
									if (faild[i])
									{
										f = i ;
										break ;
									}
								if (faild[f] == faild[curpos])
									break ;
							}
						}
		            	r -= llabs(x[curpos] - x[curpos + dir]) ;
		            	if (r < 0) break ;
		            	curpos += dir ;
					}
					res = b ;
				}
				cout << res << ' '  ;
	        }
	        cout << '\n' ;
	    }
	}
	else
	{
	    while (T -- )
	    {
	        memset(S, 0, sizeof S) ;
	        cin >> n >> q, S[n + 1] = 0x3f3f3f3f3f3f3f3f ;
	        for (int i = 1 ; i <= n ; i ++ )
	            cin >> a[i], S[i] = S[i - 1] + a[i] ;
	        for (int i = 1 ; i <= n ; i ++ )
	            cin >> x[i] ;
	        while (q -- )
	        {
	            int b, y, r, res ;
	            cin >> b >> y >> r ;
	            
	            int p = upper_bound(x + 1, x + n + 1, y) - x ;
	            if (p == n + 1)
	                res = b ;
	            else
	            {
	                position.clear() ;
	                for (int i = p, S = 0 ; i <= n ; i ++ )
	                {
	                    if (a[i] > S)
	                        position.push_back(i) ;
	                    S += a[i] ;
	                }
	
	                for (int i = p - 1, S = 0 ; i >= 1 ; i -- )
	                {
	                    if (a[i] > S)
	                        position.push_back(i) ;
	                    S += a[i] ;
	                }
					position.push_back(1),position.push_back(n) ;
	                sort(position.begin(),position.end()),position.erase(unique(position.begin(),position.end()), position.end()) ;
	                res = dfs(lower_bound(position.begin(), position.end(), y) - position.begin(), b, 1, r) ; ;
	            }
	            cout << res << ' ' ;
	        }
	        cout << '\n' ;
	    }
	}

    return 0 ;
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


---
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
