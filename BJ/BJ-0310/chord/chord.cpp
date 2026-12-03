#include <bits/stdc++.h>
using namespace std;
long long C,t,a,b,minn,xx,yy;
long long gcd(long long x,long long y)
{
    if(y==0) return x;
    else return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>t;
    for(int T=1;T<=t;T++)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a>b) swap(a,b);
        if(b%a==0)
        {
            cout<<b<<"\n";
            continue;
        }
        long long gd=gcd(a,b);
        if(a%2==b%2||2*a>b||b-a<=1000000)
        {
            a/=gd;
            b/=gd;
            while(!(a+1==b)&&!(b%a==0))
            {
                a++;
                b++;
                long long gc=gcd(a,b);
                gd*=gc;
                a/=gc;
                b/=gc;
            }
            cout<<(a*b)*gd<<"\n";
        }
        else if(a+1==b)
        {
            cout<<a*b<<"\n";
        }
        else
        {
            a/=gd;
            b/=gd;
            long long c=b-a;
            long long d=b/c+1;
            cout<<d*c*gd<<"\n";
        }
    }
    return 0;
}