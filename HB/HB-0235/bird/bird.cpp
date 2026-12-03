#include<bits/stdc++.h>
using namespace std ;
const int N = 5060 , MOD = 1000000007;
int a[N], tmp[N] ;
int book[2000000] , n, p, pwp[N], sm;
int hsh()
{
    int now = 0, m = 1;
    for(int i=1;i<=n;i++)
    {
        now += m * a[i] ;
        m = m * 7 ;
    }
    return now; 
}
void dfs()
{
    int t = hsh() ;
    if(book[t]) return; 
    book[t] = 1;
    int y = 0;
    for(int i=1;i<=n;i++)
    {
        y += a[i] ;
    }
    sm += pwp[y] ;
    sm %= MOD ;
    int tmpp[7] = {} ;
    for(int i=1;i<=n;i++)
        tmpp[i] = a[i] ;
    for(int l=1;l<=n;l++)
    {
        for(int r=l;r<=n;r++)
        {
            for(int v=l;v<=r;v++)
            {
                for(int p=l;p<=r;p++) a[p] = v;
                dfs() ;
                for(int i=1;i<=n;i++) a[i] = tmpp[i] ;
            }
        }
        
    }
}
int main()
{
    freopen("bird.in", "r", stdin) ;
    freopen("bird.out", "w", stdout) ;
    int test,c ;
    cin>>c>>test ;
    while(test--)
    {
        sm = 0;
        cin>>n>>p ;
        for(int i=1;i<=n;i++) cin>>a[i] ;
        if(n <= 6)
        {
            memset(book, 0,sizeof book) ;
            pwp[0] = 1;
            for(int i=1;i<=37;i++)
            {
                pwp[i] = pwp[i-1] * (1ll) * p % MOD ;
            }
            dfs() ;
            cout << sm << '\n' ;
        } 
    }
}