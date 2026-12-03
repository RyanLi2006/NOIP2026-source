#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int f=1,x=0;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-'){f=-1;}c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
    return f*x;
}
const int MAXN=6e5+9,mx=1e9+10,M=1e15+9;
struct monster
{
    int a,x,l,r;
    bool live=true;
}mst[MAXN];
int mpos[MAXN],prea[MAXN],pa[MAXN];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;c=read();T=read();
    if(15<=c&&c<=17)
    {
        while(T--)
        {
            int n,q;
            n=read();q=read();
            for(int i=1;i<=n;i++)
                mst[i].a=read();
            for(int i=1;i<=n;i++)
                mst[i].x=read(),mpos[i]=mst[i].x;
            for(int i=1;i<=n;i++)
                pa[i]=pa[i-1]+mst[i].a;
            for(int i=1;i<=n;i++)
                prea[i]=max(prea[i-1],mst[i].a-pa[i-1]);
            while(q--)
            {
                int y=read(),pos=read(),r=read();
                int t1=lower_bound(mpos+1,mpos+n+1,pos+r)-mpos;
                int t2=upper_bound(prea+1,prea+n+1,y)-prea-1;
                cout<<min(pa[t1],pa[t2])+y<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(T--)
    {
        int n,q;
        n=read();q=read();
        mst[0].a=0,mst[0].x=-M;mst[0].live=true;
        mst[n+1].a=0,mst[n+1].x=M;mst[n+1].live=true;
        for(int i=1;i<=n;i++)
            mst[i].a=read(),mst[i].live=true;
        for(int i=1;i<=n;i++)
            mst[i].x=read(),mst[i].l=i-1,mst[i].r=i+1,mpos[i]=mst[i].x;
        while(q--)
        {
            for(int i=1;i<=n;i++)
                mst[i].live=true,mst[i].l=i-1,mst[i].r=i+1;
            int y=read(),pos=read(),r=read();
            int ll=mx,rr=mx,t=0;
            int fight=upper_bound(mpos+1,mpos+n+1,pos)-(mpos);
            if(fight>n){cout<<y<<" ";continue;}
            int dir=1;// or -1
            t=mst[fight].x-pos;
            while(t<=r)
            {
                if(y>=mst[fight].a)
                {
                    y+=mst[fight].a;
                    mst[fight].live=false;
                    if(fight>=1&&fight<=n)
                        mst[mst[fight].l].r=mst[fight].r,mst[mst[fight].r].l=mst[fight].l;
                }
                else
                {
                    if(dir==1)
                    {
                        if(rr==fight)break;
                        rr=fight;
                        dir=-1;
                    }
                    else
                    {
                        if(ll==fight)break;
                        ll=fight;
                        dir=1;
                    }
                }
                if(dir==1)t+=mst[mst[fight].r].x-mst[fight].x,fight=mst[fight].r;
                else      t+=mst[fight].x-mst[mst[fight].l].x,fight=mst[fight].l;
            }
            cout<<y<<" ";
        }
        cout<<endl;
    }
    return 0;
}
