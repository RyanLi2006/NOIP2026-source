#include <bits/stdc++.h>

#define ll long long
#define maxn 1007
#define N 1000000000000000000
#define M 1000000007

using namespace std;

ll T, n , Q, rt, a[maxn] , b[maxn] , f[maxn][maxn] , fa[maxn] , vis[maxn] , c[maxn] , g[maxn][maxn];
vector< int >v[maxn] , p;
ll pos[maxn] , w[maxn] , q[maxn] , h[maxn] , S , tt[maxn];

void dfs( int k )
{
    for( int i = 0; i< v[k].size() ; ++i )
        if( v[k][i] != fa[k] ) {
            fa[v[k][i]] = k; dfs(v[k][i] );
        }
}

ll work( int k )
{
    c[k] = 0;
    if( !vis[k] ) return 0;
    ll s1 = 0 , s2 = 0;
    for( int i = 0 ; i< v[k].size() ;++i )
        if( v[k][i] != fa[k] ) {
            work( v[k][i] );
            if( c[v[k][i]] > s1 ) {
                s2 = s1; s1 = c[v[k][i]];
            }else if( c[v[k][i]] > s2 ) s2 = c[v[k][i]];
        }
    c[k] = min( a[k] + s1 + s2 , b[k] );
    return max( s1 , c[k] );
}

bool cmp( ll s1 , ll s2 )
{
    return w[s1] > w[s2];
}

void dfs2( int k )
{
    if( !vis[k] ) return;
    S ++; h[k] = 0; q[k] = 0;
    for( int i = 0 ; i< v[k].size()  ; ++i)
        if( v[k][i] != fa[k] && vis[v[k][i]] ) {
            dfs2( v[k][i] );
            if( q[v[k][i]] >= q[h[k]] ) h[k] = v[k][i];
        }
    q[k] = q[h[k]] + 1;
}

bool cmp2( ll s1 , ll s2 )
{
    return s1 > s2;
}

void work2( ll k )
{
    S = 0;
    dfs2( rt );
    //if( k == 0 ) for( int i = 1;  i<= n ; ++i ) cout <<vis[i];
    //    if( k == 0 ) cout << S  << "\n";
    ll tot = 0;
    for( int i = 1 ; i <= n ; ++i )
        if( vis[i] && h[fa[i]] != i ) {
            for( int j = 0 ; j < v[i].size() ; ++j )
                if( v[i][j] != fa[i] ) tt[++tot] = q[v[i][j]];//tt[++tot] = q[i] - 1;
            //if( k == 0 ) cout <<i <<" " <<rt << " " << tt[tot]<<"\n";
        }
    S = 2 * S - 2;
    sort( tt + 1 , tt + tot + 1 , cmp2 );

    for( int i = 1;  i <= tot ; ++i ) {
        S -= tt[i]; g[S][i - 1] = min( g[S][i - 1] , k );
        //if( k == 0 ) cout <<tt[i] << " ";
       //if( k == 0 ) cout << S <<" " << i - 1 <<"\n";
    }
   // if( k == 0 ) cout <<"\n";
}

void cl( ll k )
{
    p.push_back( k );
    for( int i = 0 ; i< v[k].size() ; ++i )
        if( v[k][i] != fa[k] )
            cl( v[k][i] );
}

int main()
{
    freopen( "bomb.in" ,"r" , stdin );
    freopen( "bomb.out" , "w" , stdout );
    ios :: sync_with_stdio( false );
    cin.tie( 0 );
    cin>> T >> T;
    while( T -- ) {
        cin>> n >> Q;
        for( int i = 1; i <= n ; ++i ) cin>>a[i] >>b[i];
        for( int i = 1 ; i < n ; ++i ) {
            ll s1, s2; cin>> s1 >>s2; v[s1].push_back( s2 ); v[s2].push_back( s1 );
        }
        for( int i = 1;  i <= n ; ++i ) for( int j = 1 ; j <= n ; ++j ) f[i][j] =N ;

        for( int i = 0 ;  i <= 2 * n ; ++i ) for( int j = 0 ; j <= n ; ++j ) g[i][j] =N ;
        for( int i = 1 ; i<= n ; ++i ) {
            fa[i] = 0; dfs( i );
            for( int j = 1;  j<= n ; ++j ) vis[j] = 1;
            f[i][i] = min( f[i][i] , work( i ) );
            for( int j = 1 ; j <= n ; ++j ) {
                p.clear();
                cl( j );
                for( int j = 1 ; j <= n ; ++j ) vis[j] = 1;
                for( int j = 0 ; j< p.size() ; ++j ) vis[p[j]] =0 ;
                ll tmp = work( i );
                for( int j = 0 ; j < p.size() ; ++j )
                    f[p[j]][fa[p[0]]] = min( f[p[j]][fa[p[0]]]  , tmp );
            }
        }
        for( int i = 1 ; i <= n ; ++i ) {
            fa[i] = 0; dfs( i );
            for( int j = 1 ; j <= n ; ++j ) pos[j] = j , w[j] = f[i][j], vis[j] = 0;
            sort( pos + 1 , pos + n + 1 ,  cmp ); pos[n + 1] = 0;
            for( int j = 0 ; j <= n ; ++j ) {
                rt = i;
                work2( w[pos[j + 1]] );
                if( j < n ) {
                    ll now = pos[j + 1];
                    while( !vis[now] ) {
                        vis[now] = 1; now = fa[now];
                    }
                }
            }
        }
        //for( int i = 1 ; i<= n ; ++i ) cout << f[5][i]<<" ";
      // cout <<"\n";
        g[0][0] = f[1][1];
        for( int i = 0 ; i <= 2 * n ; ++i )
            for( int j = 0 ; j <= n ; ++j ) {
                if( i ) g[i][j] = min( g[i][j] , g[i - 1][j] );
                if( j ) g[i][j] = min( g[i][j] , g[i][j - 1] );
            }
        while( Q -- ) {
            ll s1 ,s2; cin >> s1 >>s2;
            s1 = min( s1 , 2 * n ); s2 = min( s2 , n );
            cout <<g[s1][s2] <<" ";
        }
        cout <<"\n";
        for( int i = 0 ; i <= n ; ++i ) {
            v[i].clear();
        }
    }
    return 0;
}
