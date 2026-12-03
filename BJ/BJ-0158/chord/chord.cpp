#include<bits/stdc++.h>
using namespace std;

int c,t;

long long gcd(long long a,long long b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--)
    {
        long long a,b;
        cin >> a >> b;
        if(a>b)swap(a,b);
        long long s=b-a;
        if(a==b)
        {
            cout << a << '\n';
            continue;
        }
        long long ans=1e18;
        if(c>=16&&c<=18)
        {
            long long x=(b/s+1)*s-b;
            ans=min(a*b/gcd(b,s),(a+x)*(b+x)/s);
            cout << ans << '\n';
            continue;
        }
        for(long long i=0;i<=s;i++)
        {
            ans=min(ans,(a+i)*(b+i)/gcd(b+i,s));
        }
        cout << ans << '\n';
    }
    return 0;
}