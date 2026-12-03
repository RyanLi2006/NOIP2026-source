#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,t;
int a[N]={0},x[N]={0};
void furina(int b,int y,int r,int n)
{
    int now=0;
    int ti=r;
    int br=b;
    if(x[n]<y)
    {
        cout<<b<<" ";
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(x[i]>y)
        {
            now=i;
            ti-=x[i]-y;
            break;
        }
    }
    if(now==0)return;
   // cout<<now<<" "<<ti<<endl;
    if(now>1&&(a[now]>br&&a[now-1]>br))
    {
        cout<<br<<" ";
        return;
    }
    int ch=1;
    while(ti>=0)
    {
        if(br>=a[now])
        {
            br+=a[now];
        }
        else
        {
            ch=-ch;
        }
        int fufu1=x[now]-x[now+ch];
        if(fufu1<0)fufu1=-fufu1;
        ti-=fufu1;
        now=now+ch;
        if(now<1||now>n)
        {
            break;
        }
        //cout<<ti<<" ";
    }
    cout<<br<<" ";
    return;
}
void solve()
{
    int q,n;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(int i=1;i<=q;i++)
    {
        int b,y,r;
        cin>>b>>y>>r;
        furina(b,y,r,n);
        /*int now;
        int ti=r;
        int br=b;
        for(int i=1;i<=n;i++)
        {
            if(x[i]>y)
            {
                now=i;
                ti-=x[i]-ti;
                break;
            }
        }
        //cout<<now<<" ";
        int ch=1;
        while(ti>0)
        {
            if(br>=a[now])
            {
                br+=a[now];
            }
            else
            {
                ch=-ch;
            }
            //int fufu1=x[now]-x[now+ch];
            //if(fufu1<0)fufu1=-fufu1;
            ti-=abs(x[now]-x[now+ch]);
            now=now+ch;
        }
        cout<<br<<" ";*/
    }
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int gu=1;gu<=t;gu++)
    {
        solve();
        cout<<endl;
    }
    return 0;
}
