#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll c, t, a, b, ans, p[2000005];
ll gcd(ll a, ll b)
{
    if(a<b) swap(a, b);
    if(b==0) return a;
    return gcd(a%b, b);
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a, b);
        if(b%a==0) {cout<<b<<"\n"; continue;}
        if(b-a==1){cout<<b*a<<"\n";continue;}
        ll g=b-a;
        ll k=0, j=g, ans=0x3f3f3f3f3f3f, bb=0;
        for(int i=1;i*i<=g;i++)
        {
            if(g%i==0)
            {
                bb=0;
                p[++k]=i;
                if(i*i!=g) p[++k]=g/i;
            }
        }
        sort(p+1, p+k+1);
        if(bb==1)
        {
            ll c=((a-1)/g+1)*g, d=((b-1)/g+1)*g;
            cout<<min(a/gcd(a, b)*b, c/gcd(c, d)*d);
            continue;
        }
        for(int i=k;i>=1;i--)
        {
            ll c=((a-1)/p[i]+1)*p[i], d=((b-1)/p[i]+1)*p[i];
            if(ans>c/gcd(c, d)*d) ans=c/gcd(c, d)*d;
        }

        cout<<ans<<"\n";
    }
    return 0;
}
