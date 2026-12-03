#include<bits/stdc++.h>
using namespace std;
long long n,a,b;
long long x[100005];
int f(long long a)
{
    if(a<=3) return 1;
    for(int i=2;i<=sqrt(a);i++)
        if(a%i==0) return 0;
    return 1;
}
void h(long long b)
{
    long long ans=0;
    for(long long i=b;i>=sqrt(b);i--)
    {
        if(b%i==0) ans++,x[ans]=b/i;
    }
        for(int i=sqrt(b);i>=1;i--)
    {
        if(b%i==0) ans++,x[ans]=b/i;
    }
    x[0]=ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>n>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        long long t=a;
        if(a<b) a=b,b=t;
        if(a%b==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(a-b==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(f(a-b)==1)
        {
            if(b>a-b)
            {
                t=b;
                b=(b/(a-b)+1)*(a-b);
                a+=b-t;
                cout<<a*(b/(a-b))<<endl;
                continue;
            }
            else
            {
                a+=(a-b)-b;
                cout<<a<<endl;
                continue;
            }
        }
        else
        {
            if(b>a-b)
            {
                t=b;
                b=(b/(a-b)+1)*(a-b);
                a+=b-t;
                cout<<(a-b)*(a/(a-b)*(b/(a-b)))<<endl;
                continue;
            }
            else
            {
                h(a-b);
                for(int j=1;j<=x[0];j++)
                {
                    if(b>x[j]&&b<x[j+1])
                        t=b,b=x[j+1];
                }
                a+=b-t;
                cout<<a<<endl;
            }
        }
    }
    return 0;
}
