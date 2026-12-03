#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
long long gcdx(long long x,long long y)
{
    while(y)
    {
        long long z=x%y;
        x=y;
        y=z;
    }
    return x;
}
long long lcmx(long long x,long long y)
{
    long long xz=gcdx(x,y);
    return x/xz*y;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        long long x=b-a;
        long long ans=lcmx(a,b);
        for(long long i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                long long x1=i;
                long long x2=x/i;
                if(a%x1==b%x1)
                {
                    long long ad=x1-(a%x1);
                    ans=min(ans,lcmx(a+ad,b+ad));
                }
                if(a%x2==b%x2&&x1!=x2)
                {
                    long long ad=x2-(a%x2);
                    ans=min(ans,lcmx(a+ad,b+ad));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}