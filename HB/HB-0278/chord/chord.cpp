#include <bits/stdc++.h>

using namespace std;
const long long INF=1e3+1;

long long minn(long long a,long long b)
{
    long long a1=a,b1=b;
    long long ans=1;
    while(a!=1&&b!=1)
    {
        long long t=b-a;
        if(t==0)
        {
            ans=a;
            break;
        }
        if(a<t)
            b=t;
        else
        {
            b=a,a=t;
        }
    }
    long long k=a1*b1/ans;
    return k;
}

bool minn1(int a,int b)
{
    while(a!=1&&b!=1)
    {
        int t=b-a;
        if(t==0)
        {
            return true;
        }
        if(a<t)
            b=t;
        else
        {
            b=a,a=t;
        }
    }
    return false;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    long long i,j;
    long long x,y,z;
    if(c>=10&&c<=12)
    {
            for(i=1;i<=t;i++)
            {
                cin>>x>>y;
                long long nm=x*y;
                cout<<nm<<endl;
            }

    }
    if(c>=16&&c<=18)
    {
        for(i=1;i<=t;i++)
        {
            cin>>x>>y;
            if(x>y)
                swap(x,y);
            long long z=y-x;
            if(x==1)
            {
                cout<<y<<endl;continue;
            }
            if(x>z)
            {
                long long nm=(x+z-1)/z;
                y+=nm*z-x;
                cout<<nm*y<<endl;
            }
            else
                cout<<2*z<<endl;
        }
    }
    if(c<=9)
    {
        for(i=1;i<=t;i++)
        {
            cin>>x>>y;
            if(x>y)
                swap(x,y);
            long long k=INF-y;
            long long ans=minn(x,y);
            for(j=1;j<=k;j++)
            {
                long long nm=minn(x+j,y+j);
                if(ans>nm)
                    ans=nm;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
