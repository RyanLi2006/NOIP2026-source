#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,totot;
ll a[500005],x[500005];
ll vl[500005],vr[500005];
ll ok[500005],fs[500005],s[500005];
bool vis[500005];
ll ans;
ll work(ll p)
{
    ll l=1,r=n;
    while(l<=r)
    {
        ll mid=(l+r)/2;
        if(x[mid]>=p)r=mid-1;
        else l=mid+1;
    }
    return l;
}
void play(ll y,ll r,ll fx)//place sheng_yu_step fangxiang(0fan1zheng)
{
    if(y==0||y==n+1||r<0)return;
    if(ans>=a[y])
    {
        ans+=a[y];
        vl[vr[y]]=vl[y],vr[vl[y]]=vr[y];
        if(fx==1)
        {
            play(vr[y],r-x[vr[y]]+x[y],fx);
        }
        else
        {
            play(vl[y],r+x[vl[y]]-x[y],fx);
        }
    }
    else
    {
        if(vis[y]==1)return;
        vis[y]=1;
        if(fx==0)
        {
            play(vr[y],r-x[vr[y]]+x[y],1);
        }
        else
        {
            play(vl[y],r+x[vl[y]]-x[y],0);
        }
    }
}
void play1(ll y,ll r,ll fx)//place sheng_yu_step fangxiang(0fan1zheng)
{
    if(y==0||y==n+1||r<0)return;
    if(totot>=29)
    {
        if(fx==0)
        {
            ll L=1,R=y;
            while(L<=R)
            {
                ll mid=(L+R)/2;
                if(x[y]-x[mid]<=r)R=mid-1;
                else L=mid+1;
            }
            ans+=s[y]-s[R];
        }
        else
        {
            ll L=y,R=n;
            while(L<=R)
            {
                ll mid=(L+R)/2;
                if(x[mid]-x[y]<=r)L=mid+1;
                else R=mid-1;
            }
            ans+=s[R]-s[y-1];
        }
        return;
    }
    if(ans>=a[y])
    {
        totot++;
        ans+=a[y];
        vl[vr[y]]=vl[y],vr[vl[y]]=vr[y];
        if(fx==1)
        {
            play1(vr[y],r-x[vr[y]]+x[y],fx);
        }
        else
        {
            play1(vl[y],r+x[vl[y]]-x[y],fx);
        }
    }
    else
    {
        if(vis[y]==1)return;
        vis[y]=1;
        if(fx==0)
        {
            play1(vr[y],r-x[vr[y]]+x[y],1);
        }
        else
        {
            play1(vl[y],r+x[vl[y]]-x[y],0);
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }

        if(c<=9)
        {
            while(q--)
            {
                ll b,y,r;
                cin>>b>>y>>r;
                ll nxt=work(y);
                if(r<(x[nxt]-y))
                {
                    cout<<b<<" ";
                }
                else
                {
                    ans=b;
                    for(int i=1;i<=n;i++)
                    {
                        vr[i]=i+1;
                        vl[i]=i-1;
                        vis[i]=0;
                    }
                    vl[n+1]=n;
                    vr[0]=1;
                    play(nxt,r-x[nxt]+y,1);
                    cout<<ans<<" ";
                }
            }
        }
        if(c>=10&&c<=12)
        {
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
            }
            while(q--)
            {
                totot=0;
                ll b,y,r;
                cin>>b>>y>>r;
                ll nxt=work(y);
                if(r<(x[nxt]-y))
                {
                    cout<<b<<" ";
                }
                else
                {
                    ans=b;
                    for(int i=max(1ll,nxt-31);i<=min(n,nxt+31);i++)
                    {
                        vr[i]=i+1;
                        vl[i]=i-1;
                        vis[i]=0;
                    }
                    vl[n+1]=n;
                    vr[0]=1;
                    play1(nxt,r-x[nxt]+y,1);
                    cout<<ans<<" ";
                }
            }
        }
        if(c>=15&&c<=17)
        {
            //cout<<a[17777]<<endl<<a[17778]<<endl<<a[17779]<<endl<<a[17780]<<endl;
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
                if(a[i]<=fs[i-1])
                {
                    fs[i]=fs[i-1]+a[i];
                    ok[i]=ok[i-1];
                }
                else
                {
                    fs[i]=a[i]*2;
                    ok[i]=ok[i-1]+(a[i]-fs[i-1]);
                }
            }
            while(q--)
            {
                ll b,y,r;
                cin>>b>>y>>r;
                ll L=1,R=n;
                while(L<=R)
                {
                    ll mid=(L+R)/2;
                    if(ok[mid]<=b&&x[mid]-y<=r)L=mid+1;
                    else R=mid-1;
                }
                //cout<<R<<","<<s[R+1]+b<<":";
                cout<<s[R]+b<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
