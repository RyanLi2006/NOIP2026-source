#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5;
ll c,t,n,q,b,y,r;
int a[MAXN+5];
int x[MAXN+5];
ll d1[MAXN+5];//到后一个的距离
ll d2[MAXN+5];//到前一个的距离
ll s[MAXN+5];
bool vis[MAXN+5];
void solve()
{


    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    while(q--)
    {
        cin>>b>>y>>r;
        ll sum=b,sp=-1;
        for(int i=1;i<=n;i++)
        {
            if(sum<a[i])
            {
                sp=i;
                break;
            }
            sum+=a[i];
        }
        if(y+r<x[1])
            cout<<b<<" ";
        else
        {
            int nw=lower_bound(x+1,x+n+1,y+r)-x;
            if(x[nw]>y+r)
                nw--;
            if(y+r>=x[n])
                nw=n;
            if(sp==-1)
                cout<<b+s[nw]<<" ";
            else
            {
                if(nw<sp)
                    cout<<b+s[nw]<<" ";
                else
                    cout<<b+s[sp]<<" ";
            }

        }
    }
    cout<<endl;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<n;i++)
            d1[i]=x[i+1]-x[i];
        for(int i=n;i>1;i--)
            d2[i]=x[i]-x[i-1];
        d1[n]=LONG_LONG_MAX,d2[1]=d2[0]=LONG_LONG_MAX;
        if(c>=15&&c<=17)
        {
            solve();
            continue;
        }
        while(q--)
        {
            cin>>b>>y>>r;
            memset(vis,0,sizeof(vis));
            int nw=lower_bound(x+1,x+n+1,y)-x;
            r-=x[nw]-y;
            if(r<0)
                cout<<b<<" ";
            else
            {
                bool f=true;//1向前 0向后
                while(true)
                {
                    if(f==1)
                    {
                        if(a[nw]<=b)
                        {
                            if(vis[nw]==0)
                                b+=a[nw],vis[nw]=true;
                            if(d1[nw]>r)
                                break;
                            else
                                r-=d1[nw],nw++;
                        }
                        else
                        {
                            f=0;
                            r-=d2[nw];
                            if(r<0)
                                break;
                            nw--;
                        }
                    }
                    if(f==0)
                    {
                        if(a[nw]<=b)
                        {
                            if(vis[nw]==0)
                                b+=a[nw],vis[nw]=true;
                            if(d2[nw]>r)
                                break;
                            else
                                r-=d2[nw],nw--;
                        }
                        else
                        {
                            f=1;
                            r-=d1[nw];
                            if(r<0)
                                break;
                            nw++;
                        }
                    }
                }
                cout<<b<<" ";
            }

        }
        cout<<endl;
    }
    return 0;
}
