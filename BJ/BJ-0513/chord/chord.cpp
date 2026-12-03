#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long newa,newb,tmp,ans;
long long gcd(long long a,long long b)
{
    if (b==0) return a;
    else return gcd(b,a%b);
}
long long lcm(long long a,long long b)
{
    return a/gcd(a,b)*b;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a==b)
        {
            cout << a << endl;
            continue;
        }
        if (a<b) tmp=b-a;
        else tmp=a-b;
        // cout << tmp << endl;
        ans=1e18;
        for (long long i=1;i*i<=tmp;i++)
        {
            if (tmp%i!=0) continue;
            // cout << i << ' ';
            newa=(a+i-1)/i*i;
            newb=(b+i-1)/i*i;
            ans=min(ans,lcm(newa,newb));
            newa=(a+tmp/i-1)/(tmp/i)*(tmp/i);
            newb=(b+tmp/i-1)/(tmp/i)*(tmp/i);
            ans=min(ans,lcm(newa,newb));
        }
        // cout << endl;
        cout << ans << endl;
    }
    return 0;
}