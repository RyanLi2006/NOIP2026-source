#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gc(long long x,long long y)
{
    if(y==0)
        return x;
    return gc(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c>=0&&c<=9)
    {
    while(t--)
    {
        cin>>a>>b;
        long long minn=1e18;
        for(int x=0;x<=1000;x++)
            {
                if(minn>(a+x)*(x+b)/gc(a+x,b+x))
                {
                    minn=(a+x)*(x+b)/gc(a+x,b+x);

                }
            }
        cout<<minn<<"\n";
    }

    }
    if(c>=10&&c<=12)
    {
        while(t--)
        {
        cin>>a>>b;
        cout<<a*b<<"\n";
        }
    }

    if(c>=16&&c<=18)
    {
        while(t--)
        {
            cin>>a>>b;
            long long y=max(a,b);
            long long x=min(a,b);
            cout<<2*(y-x)<<"\n";
        }
    }

    if(c>=13&&c<=15)
    {
        while(t--)
    {
        cin>>a>>b;
        long long minn=1e18;
        for(int x=0;x<=10000;x++)
            {
                if(minn>(a+x)*(x+b)/gc(a+x,b+x))
                {
                    minn=(a+x)*(x+b)/gc(a+x,b+x);

                }
            }
        cout<<minn<<"\n";
    }
    }
   /* int maxnn=0;
    for(int i=1;i<=1000;i++)
    {
        for(int j=1;j<=1000;j++)
        {
            int maxn=0,minn=1e9;
            for(int x=0;x<=1000;x++)
            {
                if(minn>(i+x)*(x+j)/gc(i+x,j+x))
                {
                    minn=(i+x)*(x+j)/gc(i+x,j+x);
                    maxn=x;
                }
            }
            maxnn=max(maxn,maxnn);
            cout<<i<<" "<<j<<" "<<maxn<<"\n";
        }
        cout<<maxnn<<" \n";
    }
*/

}
