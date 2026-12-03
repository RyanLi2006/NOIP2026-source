#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans;
int n,q;
int a[500010],x[500010];
int cn[500010];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;
    for(int k=1;k<=t;k++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i],cn[i]=cn[i-1]+a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        if(c<=17 and c>=15)
        {
            int b,y,r;
            while(q--)
            {
                cin>>b>>y>>r;
                if(y>x[n])
                {
                    cout<<b<<' ';
                    continue;
                }
                int xy=0,len=y+r;
                for(int i=1;i<=n;i++)
                    if(x[i]>y and x[i]<=len)
                        if(a[i]<=b)
                            b+=a[i];
                        else
                            break;
                cout<<b<<' ';
                continue;
            }
            cout<<'\n';
        }
        else if(c==18 or c==19)
        {
            int b,y,r;
            int st=1;
            while(q--)
            {
                cin>>b>>y>>r;
                if(y>x[n])
                {
                    cout<<b<<' ';
                    continue;
                }
                int xy=0,len=y+r;
                bool flag=false;
                for(int i=st;i<=n;i++)
                    if(x[i]>y and x[i]<=len)
                    {
                        if(st==1)
                            st=i;
                        if(a[i]<=b)
                            b+=a[i];
                        else
                        {
                            flag=true;
                            xy=x[i]-y;
                            break;
                        }
                    }
                if(!flag or xy*2>r)
                {
                    cout<<b<<' ';
                    continue;
                }
                r-=xy*2;
                len=y-r;
                for(int i=n;i>=1;i--)
                    if(x[i]<y and x[i]>=len)
                        if(a[i]<=b)
                            b+=a[i];
                        else
                            break;
                cout<<b<<' ';
                continue;
            }
            cout<<'\n';
        }
        else
        {
            int b,y,r;
            while(q--)
            {
                cin>>b>>y>>r;
                if(y>x[n])
                {
                    cout<<b<<' ';
                    continue;
                }
                int xy=0,len=y+r;
                bool flag=false;
                for(int i=1;i<=n;i++)
                    if(x[i]>y and x[i]<=len)
                        if(a[i]<=b)
                            b+=a[i];
                        else
                        {
                            flag=true;
                            xy=x[i]-y;
                            break;
                        }
                if(!flag or xy*2>r)
                {
                    cout<<b<<' ';
                    continue;
                }
                r-=xy*2;
                len=y-r;
                for(int i=n;i>=1;i--)
                    if(x[i]<y and x[i]>=len)
                        if(a[i]<=b)
                            b+=a[i];
                        else
                            break;
                cout<<b<<' ';
                continue;
            }
            cout<<'\n';
        }
    }
    return 0;
}
