#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <queue>

#define int long long

using namespace std ;

const int N = 5e3 + 5, MOD = 1e9 + 7 ;

int Case, T, n, p, res, tot, nw[N], a[N], cur[N] ;
unordered_map<int, int> vis ;

int fastPower(int x, int y)
{
    int sum = 1 ;
    while (y)
    {
        if (y & 1)
            sum = sum * x % MOD ;
        x = x * x % MOD, y >>= 1ll ;
    }
    return sum ;
}

inline int zip(int arr[])
{
    int sum = 0 ;
    for (int i = 1 ; i <= n ; i ++ )
        sum = sum * 10 + arr[i] ;
    return sum ;
}

void bfs()
{
    queue<int> q ;
    q.push(zip(a)), vis[zip(a)] = tot ;
    while (!q.empty())
    {
        int u = q.front() ; q.pop() ;
        for (int i = n ; i >= 1 ; i -- )
            cur[i] = u % 10, u /= 10 ;
        
        int S = 0 ;
        for (int i = 1 ; i <= n ; i ++ )
            S += cur[i] ;
        (res += fastPower(p, S)) %= MOD ;
        
        for (int i = 1 ; i <= n ; i ++ )
            for (int j = i ; j <= n ; j ++ )
                for (int x = i, v ; x <= j ; x ++ )
                {
                    for (int k = 1 ; k < i ; k ++ )
                        nw[k] = cur[k] ;
                    for (int k = i ; k <= j ; k ++ )
                        nw[k] = x ;
                    for (int k = j + 1 ; k <= n ; k ++ )
                        nw[k] = cur[k] ;
                    v = zip(nw) ;
                    if (vis[v] != tot)
						vis[v] = tot, q.push(v) ;
                }
    }
}

signed main()
{
	freopen("bird.in", "r", stdin) ;
	freopen("bird.out", "w", stdout) ;
    ios::sync_with_stdio(false), cin.tie(0) ;

    cin >> Case >> T ;
    while (T -- )
    {
        cin >> n >> p, res = 0, tot ++  ;
        for (int i = 1 ; i <= n ; i ++ )
            cin >> a[i] ;
        bfs() ;
        cout << res << '\n' ;
    }

    return 0 ;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
