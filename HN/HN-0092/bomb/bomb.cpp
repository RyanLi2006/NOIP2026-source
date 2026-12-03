#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>

int id, t;
int n, q;
int dep[200010];
int fa[200010][20];
int a[200010];
int b[200010];

std::pair < int, int > p;

struct edge
{
    int nxt, to;
}edges[400010];

int head[200010], cnt;

void add( int u, int v )
{
    edges[ ++cnt ].nxt = head[u];
    edges[cnt].to = v;
    head[u] = cnt;
}

void dfs( int now, int f )
{
    fa[now][0] = f;
    for( int i = head[now]; i; i = edges[i].nxt )
    {
        int to = edges[i].to;
        if( to == f ) continue;
        dep[to] = dep[now] + 1;
        dfs( to, now );
    }
}

int lca( int u, int v )
{
    int re = 0;
    if( dep[u] < dep[v] ) std::swap( u, v );
    for( int i = 19; i >= 0; i-- )
    {
        if( dep[u] - ( i << 1 ) <= dep[v] )
        {
            re += ( i << 1 );
            u = fa[u][i];
        }
    }
    if( u == v ) return re;
    for( int i = 19; i >= 0; i-- )
    {
        if( fa[u][i] == fa[v][i] ) continue;
        re += ( 1 << i );
        re += ( 1 << i );
        u = fa[u][i];
        v = fa[v][i];
    }
    return re;
}

int main()
{
    std::ios::sync_with_stdio( false );
    std::cin.tie( 0 );
    std::cout.tie( 0 );
    std::cin >> id >> t;
    while( t-- )
    {
        if( id == 17 || id == 18 )
        {
            std::cin >> n >> q;
            for( int i = 1; i <= n; i++ ) head[i] = 0;
            for( int i = 1; i <= n; i++ ) std::cin >> a[i] >> b[i];
            for( int i = 1; i <= n; i++ ) p[i].first = a[i], p[i].second = i;
            for( int i = 1; i < n; i++ )
            {
                int u, v;
                std::cin >> u >> v;
                add( u, v );
                add( v, u );
            }
            std::sort( p + 1, p + n + 1 );
            dfs( p[n].second, 0 );
            while( q-- )
            {
                int w, r;
                std::cin >> w >> r;
            }
        }
    }
    return 0;
}