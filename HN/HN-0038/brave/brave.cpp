#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5 ;
int n , q , val[N] , pl[N] , pre[N] , bak[N] , st[N][21] , st2[N][21] ;
void makest()
{
    for( int i = 1 ; i < 20 ; i ++ )
    {
        for( int j = 1 ; j+(1<<i)-1 <= n ; j ++ )
        {
            st[j][i] = max( st[j][i-1] , st[j+(1<<(i-1))][i-1] ) ;
            st2[j][i] = max( st2[j][i-1] , st2[j+(1<<(i-1))][i-1] ) ;
        }
    }
}
int ask( int l , int r )
{
    // cout << "ask: " << l << " " << r << "\n" ;
    if( l > r ) return 0;
    int len = log2(r-l+1) ;
    return max( st[l][len] , st[r-(1<<len)+1][len] ) ;
}
int ask2( int l , int r )
{
    if( l > r ) return 0;
    int len = log2(r-l+1) ;
    return max( st2[l][len] , st2[r-(1<<len)+1][len] ) ;
}
void solve( int tt )
{
    cin >> n >> q ;
    for( int i = 1 ; i <= n ; i ++ ) cin >> val[i] ;
    for( int i = 1 ; i <= n ; i ++ ) cin >> pl[i] ;
    pre[0] = bak[n+1] = 0 ;
    for( int i = 1 ; i <= n ; i ++ ) pre[i] = pre[i-1]+val[i] ;
    for( int i = n ; i >= 1 ; i -- ) bak[i] = bak[i+1]+val[i] ;
    for( int i = 1 ; i <= n ; i ++ )
    {
        st[i][0] = val[i]-pre[i-1] ;
        st2[i][0] = val[i]-bak[i+1] ;
    }
    makest() ;
    for( int i = 1 ; i <= q ; i ++ )
    {
        int x , p , t , op = 1 ;
        cin >> x >> p >> t ;
        int ppl = lower_bound( pl+1 , pl+n+1 , p )-pl ;
        if( ppl > n || pl[ppl]-p > t )
        {
            cout << x << " " ;
            continue ;
        }
        t -= pl[ppl]-p , p = ppl ;
        int L = p-1 , R = p , cntoflose = 0 , TT = 0 ;
        // cout << ask( 1 , 4 )+pre[0] << "\n" ;
        while( op != 0 && p > 0 && p <= n )
        {
            // TT ++ ;
            // if( TT >= 60 )
            // {
            //     cerr << tt << "\n" ;
            //     break ;
            // }
            // cout << "work: " << x << " " << p << " " << L << " " << R << " " << op << " " << t << "\n" ;
            if( op == 1 )
            {
                t -= pl[R]-pl[p] , p = R ;
                // cout << x << " " << val[R] << "\n" ;
                if( t < 0 || p > n ) break ;
                if( x < val[R] )
                {
                    cntoflose ++ ;
                    op = -1 ;
                    if( cntoflose >= 2 ) break ;
                    continue ;
                }
                cntoflose = 0 ;
                int l = R , r = n ;
                while( l < r )
                {
                    int mid = (l+r+1)>>1 ;
                    // cout << ask(R,mid)+pre[R] << " " << x << "\n" ;
                    if( ask( R , mid )+pre[R-1] > x ) r = mid-1 ;
                    else l = mid ;
                }
                // cout << "ERFEN : " << r << "\n" ;
                r ++ ;
                if( r > n )
                {
                    // cout << "in\n" ;
                    if( pl[n]-pl[p] <= t ) { x += pre[n]-pre[p-1] ; break ; }
                    else 
                    {
                        int num = upper_bound( pl+1 , pl+n+1 , t+pl[p] )-pl-1 ;
                        // cout << num << " " << p << "\n" ;
                        x += pre[num]-pre[p-1] ;
                        break ;
                    }
                }
                else 
                {
                    if( t >= pl[r]-pl[p] )
                    {
                        x += pre[r-1]-pre[p-1] ;
                        t -= pl[r]-pl[p] ;
                        p = r , R = r , op = -1 ;
                    }
                    else 
                    {
                        int num = upper_bound( pl+1 , pl+n+1 , t+pl[p] )-pl-1 ;
                        // cout << num << " " << p << "\n" ;
                        x += pre[num]-pre[p-1] ;
                        break ;
                    }
                }
            }
            else
            {
                t -= pl[p]-pl[L] , p = L ;
                if( t < 0 || p <= 0 ) break ;
                if( x < val[L] )
                {
                    cntoflose ++ ;
                    op = 1 ;
                    if( cntoflose >= 2 ) break ;
                    continue ;
                }
                cntoflose = 0 ;
                int l = 1 , r = L ;
                while( l < r )
                {
                    int mid = (l+r)>>1 ;
                    if( ask2( mid , L )+bak[L+1] > x ) l = mid+1 ;
                    else r = mid ;
                }
                l -- ;
                if( l < 1 )
                {
                    if( pl[p]-pl[1] <= t ) { x += pre[p] ; break ; }
                    else 
                    {
                        int num = lower_bound( pl+1 , pl+n+1 , pl[p]-t )-pl ;
                        x += bak[num]-bak[p+1] ;
                        break ;
                    }
                }
                else 
                {
                    if( t >= pl[p]-pl[l] )
                    {
                        x += bak[l+1]-bak[p+1] ;
                        t -= pl[p]-pl[l] ;
                        p = l , L = l , op = 1 ;
                    }
                    else 
                    {
                        int num = lower_bound( pl+1 , pl+n+1 , pl[p]-t )-pl ;
                        x += bak[num]-bak[p+1] ;
                        break ;
                    }
                }
            }
        }
        cout << x << " " ;
    }
    cout << "\n" ;
}
signed main(){
    freopen( "brave.in" , "r" , stdin ) ;
    freopen( "brave.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c , T ;
    cin >> c >> T ;
    for( int tt = 1 ; tt <= T ; tt ++ ) solve( tt ) ;
    // for( int tt = 1 ; tt <= 129 ; tt ++ ) solve( tt ) ;
    // cin >> n >> q ;
    // cout << n << " " << q << "\n" ;
    // int x ;
    // for( int i = 1 ; i <= n ; i ++ ) cin >> x , cout << x << " " ;
    // cout << "\n" ;
    // for( int i = 1 ; i <= n ; i ++ ) cin >> x , cout << x << " " ;
    // cout << "\n" ;
    // for( int i = 1 ; i <= q ; i ++ )
    // {
    //     int aa , bb , cc ; 
    //     cin >> aa >> bb >> cc ;
    //     cout << aa << " " << bb << " " << cc << "\n" ;
    // }
    return 0;
}
/*
9:30 hyw题，看不懂

首先可以用l,r表示可行区间，这样每个点只会走一次，得到O(nq)做法 36pts
B性质也简单，由于每次战胜至少加一，所以30次之后不会变方向，得到O(30q)做法 +12pts
C性质意味着回头就结束，可以预处理到达i号怪兽需要多少初始攻击，得到O(n+q)做法 +12pts
D与C类似，但是要处理双向问题，有点难

9:40 回头次数貌似是log(n)的
考虑一次回头满足 x<a_i，若两边都回头，游戏结束；若一边能走通，游戏也结束
要想走回来，要求 x'>a_i，此时x'=x'+a_i>a_i*2>x*2，意味着往返一次攻击力至少翻倍。
利用差分+二分+区间rmq快速求折返点，可以做到O(n log n+q log^2 n)，期望88pts。
差分部分就是令val_i=a_i-sum_{i-1}，sum是前/后缀和

11:22 终于调完了，但是常数很大，可能拿不到88，期望[56,88]，希望评测机给力一点。
*/