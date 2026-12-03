#include<bits/stdc++.h>
using namespace std;
long long n,q,a[110000],b[110000],mxa[110000],mxb[110000],mn=1e18,d[110000],w[110000];
queue <long long> pq;
vector <long long> vt[110000];
bool p[110000],vp[110000];
void check()
{
    for(long long i=1;i<=n;i++)
    {
        vp[i]=p[i];
        mxa[i]=0;
        mxb[i]=0;
        d[i]=0;
    }
    long long u,v,ls,s=0;
    for(long long i=1;i<=n;i++)
    {
        if(vp[i]==true)
        {
            continue;
        }
        ls=vt[i].size();
        for(long long j=0;j<ls;j++)
        {
            v=vt[i][j];
            if(vp[v]==false)
            {
                d[i]++;
            }
        }
        if(d[i]<=1)
        {
            pq.push(i);
        }
    }
    while(!pq.empty())
    {
        u=pq.front();
        w[u]=min(a[u]+mxa[u]+mxb[u],b[u]);
        s+=w[u];
        vp[u]=true;
        ls=vt[u].size();
        for(long long i=0;i<ls;i++)
        {
            v=vt[u][i];
            if(vp[v]==true)
            {
                continue;
            }
            d[v]--;
            if(d[v]==1)
            {
                pq.push(v);
            }
            if(w[u]>mxa[v])
            {
                mxb[v]=mxa[v];
                mxa[v]=w[u];
            }else if(w[u]>mxb[v])
            {
                mxb[v]=w[u];
            }
        }
    }
    mn=min(mn,s);
    return;
}
void ddfs(long long u,long long w,long long r)
{
    if(w<0 || r<0)
    {
        return;
    }
    if(w==0 && r==0)
    {
        check();
        return;
    }
    long long ls=vt[u].size(),v;
    for(long long i=0;i<ls;i++)
    {
        v=vt[u][i];
        p[v]=true;
        ddfs(v,w-1,r);
        p[v]=false;
    }
    for(long long i=1;i<=n;i++)
    {
        if(p[i]==true)
        {
            ddfs(i,w,r-1);
        }
    }
    return;
}
void workrun()
{
    long long u,v,w,r;
    cin>>n>>q;
    for(long long i=1;i<=n;i++)
    {
        p[i]=false;
        cin>>a[i]>>b[i];
        vt[i].clear();
    }
    for(long long i=1;i<n;i++)
    {
        cin>>u>>v;
        vt[u].push_back(v);
        vt[v].push_back(u);
    }
    for(long long i=1;i<=q;i++)
    {
        cin>>w>>r;
        mn=1e18;
        for(long long j=1;j<=n;j++)
        {
            p[j]=true;
            ddfs(j,w,r);
            p[j]=false;
        }
        cout<<mn<<" ";
    }
    cout<<"\n";
    return;
}
int main()
{
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++)
    {
        workrun();
    }
    return 0;
}