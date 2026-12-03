/*
NOIP 2026 T2
Author:DFLJ
Get 20pts A at 1040
Get 36pts at 1104
Get 48pts at 1150
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[500003],x[500003];
int bef[500002],aft[500002],vis[500002],tvis[3][500002];
int nxt(int d,int id)
{
    if(d==1) return aft[id];
    return bef[id];
}
void solA()
{
    cin>>n>>q;
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=1; i<=n; i++) cin>>x[i];
    for(int i=1; i<=n; i++)
    {
        aft[i]=i+1,bef[i]=i-1;
        if(i==1) bef[i]=-1;
        if(i==n) aft[i]=-1;
    }
    while(q--)
    {
        //cout<<"Q"<<q<<endl;
        int d=1;
        for(int i=1; i<=n; i++) vis[i]=0;
        int b,y,r;
        cin>>b>>y>>r;
        int fir=upper_bound(x+1,x+n+1,y)-x;
        //cout<<"Fir"<<' '<<b<<' '<<y<<' '<<r<<endl;
        if(y>x[n])
        {
            //cout<<"B-"<<b<<'\n';
            cout<<b<<' ';
            continue;
        }
        int dist=x[fir]-y;
       // cout<<dist<<endl;
        int ty=x[fir],tid=fir;
        for(int i=dist; i<=r; )
        {
            //cout<<"ID"<<tid<<' '<<i<<endl;
            if(b>=a[tid]&&!vis[tid])
            {
                b+=a[tid];
                vis[tid]=1;
            }
            else
            {
                if(!vis[tid])
                {
                   d=-d;
                }
            }
            int nid=nxt(d,tid);
            //cout<<"NID"<<nid<<endl;
            if(nid==-1||nid==0) break;
            int ny=x[nid];
            i+=abs(ny-ty);
            //cout<<"NI"<<' '<<i<<' '<<ny<<endl;
            tid=nid;
            ty=ny;
        }
        cout<<b<<' ';
    }
    cout<<endl;
}
void solB()
{
    cin>>n>>q;
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=1; i<=n; i++) cin>>x[i];
    for(int i=1; i<=n; i++)
    {
        aft[i]=i+1,bef[i]=i-1;
        if(i==1) bef[i]=-1;
        if(i==n) aft[i]=-1;
    }
    while(q--)
    {
        //cout<<"Q"<<q<<endl;
        int d=1;
        for(int i=1; i<=n; i++) vis[i]=tvis[0][i]=tvis[1][i]=tvis[2][i]=0;
        int b,y,r;
        cin>>b>>y>>r;
        int fir=upper_bound(x+1,x+n+1,y)-x;
        //cout<<"Fir"<<' '<<b<<' '<<y<<' '<<r<<endl;
        if(y>x[n])
        {
            //cout<<"B-"<<b<<'\n';
            cout<<b<<' ';
            continue;
        }
        int dist=x[fir]-y;
       // cout<<dist<<endl;
        int ty=x[fir],tid=fir;
        for(int i=dist; i<=r; )
        {
            //cout<<"ID"<<tid<<' '<<i<<endl;
            if(b>=a[tid]&&!vis[tid])
            {
                b+=a[tid];
                vis[tid]=1;
                tvis[d+1][tid]=b;
            }
            else
            {
                if(tvis[d+1][tid]==b) break;
                else tvis[d+1][tid]=max(tvis[d+1][tid],b);
                if(!vis[tid])
                {
                   d=-d;
                }
                
            }
            int nid=nxt(d,tid);
            //cout<<"NID"<<nid<<endl;
            if(nid==-1||nid==0) break;
            int ny=x[nid];
            i+=abs(ny-ty);
            //cout<<"NI"<<' '<<i<<' '<<ny<<endl;
            tid=nid;
            ty=ny;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int mxr[500001],sumf[500002],suma[500002],ans[500002];
struct node{
    int b,y,f,id;
} qe[500001];
bool cmp(node r,node t)
{
    return r.b<t.b;
}
void solC()
{
    cin>>n>>q;
    for(int i=1; i<=n; i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
    for(int i=1; i<=n; i++) cin>>x[i];
    for(int i=2; i<=n; i++)
    {
        sumf[i]=sumf[i-1]+x[i]-x[i-1];
    }
    for(int i=1; i<=q; i++)
    {
        cin>>qe[i].b>>qe[i].y>>qe[i].f;
        int c=x[1]-qe[i].y;
        qe[i].y=x[1];
        qe[i].f-=c;
        qe[i].id=i;
    }
    sort(qe+1,qe+q+1,cmp);
    int las=0,cntb=0;
    for(int i=1; i<=q; i++)
    {
        cntb-=qe[i-1].b;
        cntb+=qe[i].b;
        while(a[las+1]<=cntb&&las<n) las++,cntb+=a[las];
        mxr[i]=las;
    }
    for(int i=1; i<=q; i++)
    {
        int fmxr=upper_bound(sumf+1,sumf+n+1,qe[i].f)-sumf-1;
        if(qe[i].f>=x[n]-x[1]) ans[qe[i].id]=suma[mxr[i]];
        else ans[qe[i].id]=min(suma[fmxr],suma[mxr[i]]);
        ans[qe[i].id]+=qe[i].b;
    }
    for(int i=1; i<=q; i++) cout<<ans[i]<<' ';
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    if(c<=2||c>=4&&c<=6)
    {
        while(T--)
        {
            //cout<<"T"<<T<<endl;
            solA();
        }
        return 0;
    }
    if(c==3||c>=7&&c<=9)
    {
        while(T--)
        {
            solB();
        }
        return 0;
    }
    if(c>=15&&c<=17)
    {
        while(T--)
        {
            solC();
        }
        return 0;
    }
    solB();
    return 0;
}