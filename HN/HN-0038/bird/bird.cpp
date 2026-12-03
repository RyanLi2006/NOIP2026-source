#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3+5 , M = 5e3 , mod = 1e9+7 , mod2 = 1337891 ;
int n , p , a[N] , dp[N][N] , pre[N<<1] ;
int qp( int x , int num )
{
    int ans = 1 , sum = x ;
    for( int i = 1 ; i <= num ; i <<= 1 )
    {
        if( i&num ) ans = ans*sum%mod ;
        sum = sum*sum%mod ;
    }
    return ans ;
}
void init()
{
    pre[M] = 1 , pre[M-1] = qp( p , mod-2 ) ;
    for( int i = M+1 ; i <= n+M ; i ++ ) pre[i] = pre[i-1]*p%mod ;
    for( int i = M-2 ; i >= M-n ; i -- ) pre[i] = pre[i-1]*pre[M-1]%mod ;
}
int fans = 0 , pp[N] , to[N] ;
set < int > s ;
void dfs( int x )
{
    if( x >= n )
    {
        int base = 1 , ha = 0 ;
        for( int i = 1 ; i <= n ; i ++ )
        {
            if( to[i] == -1 ) return ;
            for( int j = 1 ; j < i ; j ++ )
            {
                if( to[j] >= 0 && to[j] > to[i] ) return ;
                if( to[j] == -1 && to[i] < j ) return ;
            }
            ha += base*pp[i]%mod , ha %= mod ;
            base *= mod2 , base %= mod ;
        }
        if( s.count( ha ) ) return ;
        s.insert( ha ) ;
        int sum = 0 ;
        for( int i = 1 ; i <= n ; i ++ ) sum += pp[i] ;
        fans += qp( p , sum ) , fans %= mod ;
        return ;
    }
    for( int i = 1 ; i <= n ; i ++ )
    {
        to[x+1] = i , pp[x+1] = i ;
        dfs( x+1 ) ;
    }
    to[x+1] = -1 , pp[x+1] = a[x+1] ;
    dfs( x+1 ) ;
}
void solves()
{
    fans = 0 , s.clear() ;
    dfs( 0 ) ;
    cout << fans << "\n" ;
}
void solve()
{
    cin >> n >> p ;
    int sum = 0 ;
    for( int i = 1 ; i <= n ; i ++ ) cin >> a[i] , sum += a[i] ;
    init() ;
    if( n <= 6 ) { solves() ; return ; }
    memset( dp , 0 , sizeof( dp ) ) ;
    dp[0][1] = 1 ;//到了第i个时,前面的数最大选到了j.O(n^3)
    for( int i = 1 ; i <= n ; i ++ )
    {
        for( int j = 1 ; j <= n ; j ++ )
        {
            // if( j == a[i] ) continue ;
            for( int k = 1 ; k <= j ; k ++ )
            {
                dp[i][j] += dp[i-1][k]*pre[M+j]%mod ;
                dp[i][j] %= mod ;
            }
        }
        if( a[i] != i )
        {
            for( int k = 1 ; k < i ; k ++ )
            {
                dp[i][i+1] += dp[i-1][k]*pre[M+a[i]]%mod ;
                dp[i][i+1] %= mod ;
            }
        }
    }
    int ans = 0 ;
    for( int i = 1 ; i <= n+1 ; i ++ ) ans += dp[n][i] , ans %= mod ;
    cout << ans << "\n" ;
}
signed main(){
    freopen( "bird.in" , "r" , stdin ) ;
    freopen( "bird.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c , T ;
    cin >> c >> T ;
    while( T -- ) solve() ;
    return 0;
}
/*
首先可以记dp值为当前答案，转移系数是p^{delta x}。
考虑怎么记状态
套路的设dp_i,j表示i选了j
转移时：(从 i',j' 到 i,j)
若 i'>j'，说明选了后面的值当影响，只能选j'
其他假了

部队，我怎么跳题了

11：30 结束T2，看了T4，回来做
这是好像区间DP题，想想怎么设状态
随便想一个，家了

可以看成钦定.不合法x,y->x<y&&to[x]>to[y]
于是有了全为0的做法,又是家的

要回家了.

每找了,AFO
*/