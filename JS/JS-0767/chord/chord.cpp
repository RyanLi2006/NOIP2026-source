#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c,t;
inline int gcd(int a,int b)
{
    return b==0?a:gcd(b,a%b);
}
inline int calc(int a,int b,int x)
{
    if(a%x!=0)
    {
        a=a+x-(a%x);
        b=b+x-(b%x);
    }
    return a*b/gcd(a,b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdoout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        if(a<b) swap(a,b);
        int l=a-b,ans=a*b/gcd(a,b);
        for(int i=1;i*i<=l;i++) if(l%i==0) ans=min(ans,min(calc(a,b,i),calc(a,b,l/i)));
        cout << ans << '\n';
    }
}
