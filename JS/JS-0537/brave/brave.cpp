#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q,b,y,r;
int a[500001],x[500001];
bool vis=1,live[500001];
struct monster
{
    int a1,x1,aa;
}mon[500001];
bool cmp(monster a,monster b)
{
    return a.a1<b.a1;
}
bool cmp2(monster a,monster b)
{
    return a.x1<b.x1;
}
int Find(int y)
{
    int l=1,r=n,mid,res=-1;
    while(l<=r)
    {
        mid=(l+r)>>1;
        if(x[mid]>=y)
        {
            res=mid;
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
    }
    if(vis)
    {
        while(res<=n)
        {
            if(!live[res])
                break;
            res++;
        }
    }
    else
    {
        res--;
        while(res>=1)
        {
            if(!live[res])
                break;
            res--;
        }
    }
    return res;
}
int Find1(int x)
{
    int l=1,r=n,mid,res=-1;
    while(l<=r)
    {
        mid=(l+r)>>1;
        if(mon[mid].a1<=x)
        {
            res=mid;
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return res;
}
int Find2(int x)
{
    int l=1,r=n,mid,res=-1;
    while(l<=r)
    {
        mid=(l+r)>>1;
        if(mon[mid].x1<=x)
        {
            res=mid;
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    return res;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c==15 || c==16 || c==17)
    {
        for(int T=1;T<=t;T++)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>mon[i].a;
                mon[i].aa=mon[i].a+mon[i-1].aa;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>mon[i].x;
            }
            for(int j=1;j<=q;j++)
            {
                vis=1;
                cin>>b>>y>>r;
                sort(mon+1,mon+n+1,cmp);
                int wz1=Find1(b);
                sort(mon+1,mon+n+1,cmp2);
                int wz2=Find2(r+y);
                b+=mon[min(wz1,wz2)].aa;
                cout<<b<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    for(int T=1;T<=t;T++)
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
        for(int j=1;j<=q;j++)
        {
            vis=1;
            memset(live,0,sizeof(live));
            cin>>b>>y>>r;
            int next;
            while(r>0)
            {
                if(y>=x[n] && vis==1)
                    break;
                if(y<=x[1] && vis==0)
                    break;
                next=Find(y);
                r-=abs(x[next]-y);
                if(r<0)
                    break;
                y=x[next];
                if(a[next]<=b)
                {
                    b+=a[next];
                    live[next]=1;
                }
                else
                {
                    if(vis)
                        vis=0;
                    else
                        vis=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }


    return 0;
}
