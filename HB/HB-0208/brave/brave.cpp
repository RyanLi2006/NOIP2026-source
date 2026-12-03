#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005];
int x[500005];
int cnt[500005];
bool vis[500005];
struct node{
    int b;
    int y;
    int r;
}tz[500005];
int read()
{
    int a=0;int b=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
        {
            b=-1;
        }
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        a=(a<<3)+(a<<1)+c-'0';
        c=getchar();
    }
    return a*b;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        n=read();q=read();
        for (int i=1;i<=n;i++)
        {
            a[i]=read();
        }
        for (int i=1;i<=n;i++)
        {
            x[i]=read();
        }
        for (int i=1;i<=q;i++)
        {
            tz[i].b=read();tz[i].y=read();tz[i].r=read();
        }
        if(c>=15&&c<=17)
        {
            for (int i=1;i<=q;i++)
            {
                int sj=tz[i].r;
                sj-=(x[1]-tz[i].y);
                for (int j=1;j<=n;j++)
                {
                    if(tz[i].b>=a[j]&&(x[j]-tz[i].y))
                    {
                        tz[i].b+=a[j];
                    }
                    else
                    {
                        cout<<tz[i].b<<" ";
                    }
                }
            }
            return 0;
        }
        
        int sl,sr;
        for(int k=1;k<=q;k++)
        {
            int flag=1;
            int zb=tz[k].y;
            if(tz[k].y<=x[1])
            {
                sl=0;sr=1;
            }
            if(tz[k].y>=x[n])
            {
                cout<<tz[k].b<<" ";
                continue;
            }
            for(int j=1;j<n;j++)
            {
                if(tz[k].y>=x[j]&&tz[k].y<=x[j+1])
                {
                    sr=j+1;
                    sl=j;
                    break;
                }
            }
            //cout<<sr<<endl;
            while(tz[k].r--)
            {
                zb+=flag;
                if(cnt[zb]==1||sr>n||sl<0)
                {
                    break;
                }
                if(zb==x[sr])
                {   
                    //cout<<a[sr]<<endl;
                    if(tz[k].b>=a[sr])
                    {
                        //cout<<"Yes"<<endl;
                        tz[k].b+=a[sr];
                        sr=sr+1;
                    }
                    else if(tz[k].b-a[sr]<a[sr])
                    {
                        cnt[sr]++;
                        flag=-1;
                    }
                    if(sr>n)
                        break;
                }
                else if(zb==x[sl])
                {
                    if(tz[k].b>=a[sl])
                    {
                        tz[k].b+=a[sl];
                        sl--;
                    }
                    else if(tz[k].b-a[sl]<a[sl])
                    {
                        cnt[sl]++;
                        flag=1;
                    }
                    if(sl<0)
                        break;
                }
                
            }
            cout<<tz[k].b<<" ";
        }
        /*13 1
          3 1
          1 2 3
          1 2 3
          1 0 2
          */
    }
    return 0;
}