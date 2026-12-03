#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,minn=2147483647,l,e,d;
long long gys(long long x,long long y)
{
    if(x<y)
    {
        long long z=x;
        x=y;
        y=z;
    }
    while(1)
    {
        long long z=x%y;
        if(z==0)return y;
        x=y;
        y=z;
    }
    return 1;
}
bool zs(long long x)
{
    if(x==2)return 1;
    for(long long i=2;i*i<=x;i++)
    {
        if(x%i==0)return 0;
    }
    return 1;
}
int main(void)
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        minn=-1;
        scanf("%d%d",&a,&b);
        if(a<b)
        {
            long long x=b;
            b=a;
            a=x;
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(abs(a-b)==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        e=abs(a-b);
        if(zs(e)==1)
        {
            d=e-b;
            d=d+a;
            minn=d;
        }
        else
        {
            for(int j=0;;j++)
            {
                if(e%(b+j)==0)
                {
                    d=a+j;
                    minn=d;
                    break;
                }
            }

        }
        cout<<minn<<endl;
    }
    return 0;
}
