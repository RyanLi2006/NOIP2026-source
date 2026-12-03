#include <bits/stdc++.h>
using namespace std ;
#define ll long long
struct MOWU
{
    ll a , x ;
    bool operator < ( MOWU mowu ) const
    {
        return x < mowu.x ;
    }
    bool operator < ( ll y ) const
    {
        return x < y ;
    }
}mowu[500005];
bool visited[500005] ;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c , t , n , q , i ;
    scanf("%d%d",&c,&t);
    while ( t -- )
    {
        scanf("%d%d",&n,&q);
        mowu[0].a = 0 , mowu[0].x = -LLONG_MAX ;
        mowu[n+1].a = 0 , mowu[n+1].x = LLONG_MAX ;
        for ( i = 1 ; i <= n ; i ++ ) scanf("%lld",&mowu[i].a);
        for ( i = 1 ; i <= n ; i ++ ) scanf("%lld",&mowu[i].x);
        sort(mowu+1,mowu+1+n);

        for ( i = 1 ; i <= q ; i ++ )
        {
            ll b , y , r ;
            scanf("%lld%lld%lld",&b,&y,&r);
            memset(visited,0,sizeof(visited));
            int p = lower_bound(mowu+1,mowu+1+n,y)-mowu ;
            if ( p != n+1 )
            {
                bool direct_r = true ;
                int lastp_l = -1 , lastp_r = -1 ;
                while ( r >= 0 )
                {
                    r -= abs(mowu[p].x - y);
                    y = mowu[p].x ;
                    if ( r < 0 ) break ;
                    if ( b >= mowu[p].a )
                    {
                        b += mowu[p].a ;
                        visited[p] = true ;
                    }
                    else
                    {
                        if ( direct_r )
                        {
                            if ( p == lastp_r ) break ;
                            lastp_r = p ;
                            direct_r = 0 ;
                        }
                        else
                        {
                            if ( p == lastp_l ) break ;
                            lastp_l = p ;
                            direct_r = 1 ;
                        }
                    }

                    do p += direct_r ? 1 : -1 ;
                    while ( visited[p] && p > 0 && p <= n );
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0 ;
}
