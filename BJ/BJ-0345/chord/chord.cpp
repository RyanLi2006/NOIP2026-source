#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    if (b==0)
        return a;
    return gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        long long a,b;
        cin>>a>>b;
        if (a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if (a>b)
            swap(a,b);
        long long c=b-a,res=a*b;
        for (int i=0;i<c;i++)
        {
            long long x=a+i,y=b+i;
            res=min(res,x*y/gcd(x,y));
        }
        cout<<res<<endl;
    }
    return 0;
}
