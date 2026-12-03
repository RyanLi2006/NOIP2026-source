#include<bits/stdc++.h>
using namespace std ;
typedef long long ll ;
ll gcd(ll a, ll b)
{
    if(b == 0) return a ;
    return gcd(b, a%b) ;
}
ll solve(ll a, ll b)
{
    if(a < b) swap(a, b) ;
    ll ans = 0;
    ans = a / gcd(a, b) * b ;
    int c = a - b;
    if(c == 0) return ans ;
    for(ll i=1;i*i<=c;i++)
    {
        if(c % i == 0)
        {
            int x = i, y = c / i;
            if(x > b)
            {
                ll na = a + x - b , nb = x; 
                ans = min(ans, na / gcd(na, nb) * nb) ;
            }
            if(y > b) 
            {
                ll na = a + y - b, nb = y ;
                ans = min(ans, na / gcd(na, nb) * nb) ;
            }
        }
    }
    ll na = a, nb = b ;
    if(b % c == 0) return ans ;
    nb = b + c - b % c ;
    na = a + nb - b ;
    ans = min(ans, na / gcd(na, nb) * nb) ;
    return ans ;
}
int main()
{
    freopen("chord.in", "r", stdin) ;
    freopen("chord.out", "w", stdout) ;
    int c,test;
    cin>>c>>test ;
    while(test--)
    {
        ll a, b;
        cin>>a>>b;
        cout << solve(a, b) << '\n' ;
    }
}