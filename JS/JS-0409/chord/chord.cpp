#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,c,a,b;
int gcd(int a,int b)
{
    if(b == 0)
        return a;
    return gcd(b,a%b);
}
void solve()
{
    cin >> a >> b;
    if(a>b)
        swap(a,b);
    int d = b-a;
    if(d == 0)
    {
        cout << a << "\n";
        return;
    }
    if(a>d)
    {
        int x;
        if(a%d == 0)
            x = 0;
        else
            x = d-a%d;
        cout << (a+x)*(b+x)/d << "\n";
        return;
    }
    else
    {
        int x = 1e18,ans=1e18+10;
        for(int i = sqrt(d);i>=1;i--)
        {
            if(d%i==0)
            {
                if(d/i>=a)
                    x = min(x,d/i-a);
                if(i>=a)
                    x = min(x,i-a);
            }
        }
        cout << (a+x)*(b+x)/gcd(a+x,b+x) << "\n";
        return;
    }
}
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
        solve();
    return 0;
}
