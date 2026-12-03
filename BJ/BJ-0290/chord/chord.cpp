#include<bits/stdc++.h>
using namespace std;
#define LL long long
int c,t;
LL ta,tb,a,b,d,x,y,z,ans;
LL gcd(LL a,LL b)
{
    if(!b) return a;
    return gcd(b,a%b);
}
LL calc(LL a,LL b,LL k)
{
    if(a % k == 0) return a*b/k;
    a = (a/k+1)*k;
    b = (b/k+1)*k;
    return a*b/k;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        LL ans = 1e18;
        cin>>a>>b;
        if(a > b) swap(a,b);
        d = b-a;
        if(abs(a-b) == 1)
        {
            cout << a * b << '\n';
            continue;
        }
        if(b % a == 0)
        {
            cout << b << '\n';
            continue;
        }
        for(LL i = 1;i*i<=d;i++)
        {
            if(d % i == 0)
            {
                ans = min(ans,calc(a,b,i));
                ans = min(ans,calc(a,b,d/i));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}