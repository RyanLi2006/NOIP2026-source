#include <bits/stdc++.h>
using namespace std;

long long f=1;

long long gcd(long long a,long long b)
{
    if(a>b) swap(a,b);
    if(b%a==0) return a;
    else return gcd(b%a,a);
}

long long minfac(long long x)
{
    if(x%2==0) return 2;
    else
    {
        for(long long i=3;i<=sqrt(x);i+=2)
        {
            if(x%i==0)
            {
                return i;
            }
        }
        return x;
    }
}

void solve(long long a,long long b)
{
    if(b-a==1)
    {
        cout<<a*b*f<<endl;
        return;
    }
    else if(a==b)
    {
        cout<<a*f<<endl;
        return;
    }
    else if(b%a==0)
    {
        cout<<f*b<<endl;
        return;
    }
    else
    {
        long long c=minfac(b-a);
        long long x=(b/c+1)*c-b;
        a+=x;
        b+=x;
        long long d=gcd(a,b);
        f*=d;
        a/=d;
        b/=d;
        solve(a,b);
        return;
    }
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        f=1;
        long long a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        f*=gcd(a,b);
        a/=f;
        b/=f;
        solve(a,b);
    }
    return 0;
}
