#include<bits/stdc++.h>
using namespace std;
struct p
{
    int gong;
    int da;
    int zuo;
}a[10000000];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int m,n;
    cin>>m>>n;
    for(int j=1;j<=n;j++)
    {
        long long cnt,ci,d;
        cin>>cnt>>ci;
        for(int i=1;i<=cnt;i++)
        {
            a[i].da=1;
            a[i].zuo=0;
            a[i].gong=0;
        }
        for(int i=1;i<=cnt;i++)
        {
            cin>>a[i].gong;
        }
        for(int i=1;i<=cnt;i++)
        {
            cin>>a[i].zuo;
        }
        for(int i=1;i<=ci;i++)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            int zhuang=1;
            int ans=b;
            for(int i=1;i<=cnt;i++)
            {
                a[i].da=1;
            }
            if(y<=a[1].zuo)
            {
                for(int i=1;i<=cnt;i++)
                {
                    if(a[i].zuo-y>r)
                    {
                        break;
                    }
                    if(a[i].gong>b)
                    {
                        break;
                    }
                    ans+=a[i].gong;
                }
            }
            else if(y>a[cnt].zuo)
            {
                ans=b;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
