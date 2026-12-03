#include <bits/stdc++.h>
using namespace std;
long long a,b,d;
int gcd(int x, int y)
{
    if(y%x==0)
    {
        return x;
    }
    return gcd(y%x,x);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        int n=max(a,b);
        if(a==n)
        {
            a=b;
            b=n;
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        d=b-a;
        int mi=a;
        if(b%mi==0)
        {
            cout<<b<<endl;
            continue;
        }
        if(d>mi)
        {
            int v[100005],count=0;
            for(int j=2;j*j<=d;j++)
            {
                count++;
                v[count]=j;
            }
            for(int j=count;j>=1;j--)
            {
                while(d/v[j]>=mi&&d%v[j]==0)
                {
                    d/=v[j];
                }
            }
        }
        if(a%d!=0)
        {
            a+=(d-a%d);
            b+=(d-b%d);
        }
        int x=gcd(a,b);
        cout<<x*(a/x)*(b/x)<<endl;
    }
    return 0;
}
