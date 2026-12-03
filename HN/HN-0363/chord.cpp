#include<bits/stdc++.h>
using namespace std;
long long C,t,a,b,c,x,ans;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>C>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a==1)
        {
            cout<<b<<'\n';
            continue;
        }
        ans=0x7fffffffffffffff;
        c=b-a;
        if(a>c)
        {
            x=(c-a%c)%c;
            cout<<(a+x)/__gcd(a+x,b+x)*(b+x)<<'\n';
            continue;
        }
        for(long long i=1;i*i<=c;i++)
        if(c%i==0)
        if(a<=i)
        {
            x=i-a;
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
        }
        for(long long i=min(c,(long long)ceil(sqrtl(c)));i>=1;i--)
        if(c%i==0)
        if(a<=c/i)
        {
            x=c/i-a;
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}