#include<bits/stdc++.h>
using namespace std;
#define ll long long
int pre[500010],nxt[500010];
int n,q,c;
ll a[500010],x[500010];
bool vis[500010];
void solve1()
{
    //cnt++;
    cin>>n>>q;
    //if(cnt==54)cout<<n<<' '<<q<<endl;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        //if(cnt==54)cout<<a[i]<<' ';
    }
    //if(cnt==54)cout<<endl;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        //if(cnt==54)cout<<x[i]<<' ';
    }
    //if(cnt==54)cout<<endl;
    x[n+1]=1e18;
    ll b,y,r;
    while(q--)
    {
        cin>>b>>y>>r;
        //if(cnt==54)cout<<b<<' '<<y<<' '<<r<<endl;
        for(int i=1;i<=n;i++)
        {
            pre[i]=i-1;
            nxt[i]=i+1;
            vis[i]=0;
        }
        int cur=lower_bound(x+1,x+n+2,y)-x;
        bool f=1;
        if(!(r<x[cur]-y||cur==n+1))
        {
            r-=x[cur]-y;
            while(1)
            {
                //cout<<"cur: "<<cur<<" b:"<<b<<endl;
                if(b>=a[cur])
                {
                    b+=a[cur];
                    if(f)
                    {
                        if(nxt[cur]==n+1) break;
                        else
                        {
                            if(r<x[nxt[cur]]-x[cur]) break;
                            else
                            {
                                r-=x[nxt[cur]]-x[cur];
                                nxt[pre[cur]]=nxt[cur];
                                pre[nxt[cur]]=pre[cur];
                                cur=nxt[cur];
                            }
                        }
                    }
                    else
                    {
                        if(pre[cur]==0) break;
                        else
                        {
                            if(r<x[cur]-x[pre[cur]]) break;
                            else
                            {
                                r-=x[cur]-x[pre[cur]];
                                nxt[pre[cur]]=nxt[cur];
                                pre[nxt[cur]]=pre[cur];
                                cur=pre[cur];
                            }
                        }
                    }
                    //cout<<cur<<' '<<pre[nxt[cur]]<<endl;
                }
                else
                {
                    if(vis[cur]==1) break;
                    vis[cur]=1;
                    f^=1;
                    if(f)
                    {
                        if(nxt[cur]==n+1) break;
                        else
                        {
                            if(r<x[nxt[cur]]-x[cur]) break;
                            else
                            {
                                r-=x[nxt[cur]]-x[cur];
                                cur=nxt[cur];
                            }
                        }
                    }
                    else
                    {
                        if(pre[cur]==0) break;
                        else
                        {
                            if(r<x[cur]-x[pre[cur]]) break;
                            else
                            {
                                r-=x[cur]-x[pre[cur]];
                                cur=pre[cur];
                            }
                        }
                    }
                }
            }
        }
        cout<<b;
        if(q) cout<<' ';
    }
    cout<<endl;
}
ll s[500010],mx[500010];
int qt(ll tim,ll y)
{
    int l=1,r=n,ret=1;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(x[mid]-y<=tim)
        {
            ret=mid;
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return ret;
}
int qb(ll b)
{
    int l=0,r=n,ret=0;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(mx[mid]<=b)
        {
            ret=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return ret;
}
void solve2()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        mx[i]=max(mx[i-1],a[i]-s[i-1]);
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    ll b,r,y;
    while(q--)
    {
        cin>>b>>r>>y;
        if(x[1]-y<=r)
        {
            int lb=qb(b),lt=qt(r,y);
            int l=min(lb,lt);
            cout<<b+s[l];
        }
        else
        {
            cout<<b;
        }
        if(q) cout<<' ';
    }
    cout<<endl;
    return ;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int t;
    cin>>c>>t;
    while(t--)
    {
        if(15<=c&&c<=17) solve2();
        else solve1();
    }
    return 0;
}
