#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int x,int y)
{
    if(x < y) return gcd(y,x);
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        if(a > b) swap(a,b);
        int ans=a*b/gcd(a,b);
        for(int p=1;p*p<=b-a;p++)
        {
            if((b-a)%p==0)
            {
                int k = (b-a)/p;
                int k1 = (a+k-1)/k;
                k1 = max(k1,(b+k-1)/k-p);
                ans = min((__int128)ans,(__int128)(b-a)/p*(k1)*(k1+p));
                int pp = p;
                p = (b-a)/p;
                k = (b-a)/p;
                k1 = (a+k-1)/k;
                k1 = max(k1,(b+k-1)/k-p);
                ans = min((__int128)ans,(__int128)(b-a)/p*(k1)*(k1+p));
                p = pp;
            }
        }
        cout << ans << endl;
    }
    return 0;
}