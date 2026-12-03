#include <bits/stdc++.h>
using namespace std;
inline long long cal(long long a,long long b,long long d)
{
    long long x = (a%d==0)?0:d-a%d;
    return (a+x)/d*(b+x);
}
long long solve(long long a,long long b)
{
    if (a>b) swap(a,b);
    if (a==b) return a;
    long long t = b-a;
    long long mn = 2e18;
    for (long long i=1;i*i<=t;i++)
    {
        if (t%i==0)
        {
            mn = min(mn,cal(a,b,i));
            mn = min(mn,cal(a,b,t/i));
        }
    }
    return mn;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin >> c >> t;
    while (t--) 
    {
        int a,b;cin >> a>> b;
        cout << solve(a,b) << '\n';
    }
    return 0;
}