#include<bits/stdc++.h>
using namespace std;
#define int long long
int cc,tc,n,q,a[500005],pos[500005],b,y,t,pre[500005],suf[500005];
int reql[500005],reqr[500005],st_l[21][500005],st_r[21][500005],mylg[500005];
int pl,pr,ntim,ncc,nway,npos;
int nl,nr,mid,nans;
inline int getmxl(int x,int y)
{
    if(y<x) return -1e18;
    int nlg=mylg[y-x+1];
    return max(st_l[nlg][x],st_l[nlg][y-(1<<nlg)+1]);
}
inline int getmxr(int x,int y)
{
    if(y<x) return -1e18;
    int nlg=mylg[y-x+1];
    return max(st_r[nlg][x],st_r[nlg][y-(1<<nlg)+1]);
}
void solve()
{
    cin>>n>>q;
    for(int i = 1; i <= n; i++) cin>>a[i];
    for(int i = 1; i <= n; i++) cin>>pos[i];
    // return;
    //INIT
    a[0]=a[n+1]=-1000000000;
    pre[0]=suf[n+1]=0;
    reql[0]=reqr[n+1]=0;
    pos[0]=-1e17;
    pos[n+1]=1e17;
    for(int i = 1; i <= n; i++)
    {
        pre[i]=pre[i-1]+a[i];
        reql[i]=a[i]-pre[i-1];
        st_l[0][i]=reql[i];
    }
    for(int i = n; i >= 1; i--)
    {
        suf[i]=suf[i+1]+a[i];
        reqr[i]=a[i]-suf[i+1];
        st_r[0][i]=reqr[i];
    }
    for(int i = 1; i <= 20; i++)
    {
        for(int j = 1; j+(1<<(i-1)) <= n; j++)
        {
            st_l[i][j]=max(st_l[i-1][j],st_l[i-1][j+(1<<(i-1))]);
            st_r[i][j]=max(st_r[i-1][j],st_r[i-1][j+(1<<(i-1))]);
        }
    }
    //QUERY
    for(int nq = 1; nq <= q; nq++)
    {
        cin>>b>>y>>t;
        pr=upper_bound(pos+1,pos+n+1,y)-pos;
        pl=pr-1;
        if(pr==n+1)
        {
            cout<<b<<' ';
            continue;
        }
        ntim=ncc=0;
        npos=y;
        nway=1;
        int didntchg=0,fpl,fpr;
        for(int tt = 1; tt <= 32; tt++)
        {
            if(nway==1)
            {
                if(pr>n) break;
                fpr=pr;
                nl=pr;
                nr=n;
                nans=pr-1;
                while(nl<=nr)
                {
                    mid=(nl+nr)/2;
                    if((ntim+pos[mid]-npos<=t)&&(b-pre[pr-1]>=getmxl(pr,mid)))
                    {
                        nans=mid;
                        nl=mid+1;
                    }
                    else
                    {
                        nr=mid-1;
                    }
                }
                ntim+=(pos[nans+1]-npos);
                npos=pos[nans+1];
                b+=pre[nans]-pre[pr-1];
                pr=nans+1;
                nway=-1;
                if(ntim>t) break;
                if(pr==fpr) didntchg++;
                else didntchg=0;
            }
            else
            {
                if(pl<1) break;
                fpl=pl;
                nl=1;
                nr=pl;
                nans=pl+1;
                while(nl<=nr)
                {
                    mid=(nl+nr)/2;
                    if((ntim+npos-pos[mid]<=t)&&(b-suf[pl+1]>=getmxr(mid,pl)))
                    {
                        nans=mid;
                        nr=mid-1;
                    }
                    else
                    {
                        nl=mid+1;
                    }
                }
                ntim+=(npos-pos[nans-1]);
                npos=pos[nans-1];
                b+=suf[nans]-suf[pl+1];
                pl=nans-1;
                nway=1;
                if(ntim>t) break;
                if(pl==fpl) didntchg++;
                else didntchg=0;
            }
            if(didntchg>=2) break;
        }
        if(ntim>t||(nway==1&&pr>n)||(nway==-1&&pl<1)||(b<a[pr]&&b<a[pl]))
        {
            cout<<b<<' ';
            continue;
        }
        if(nway==1)
        {
            nl=pr;
            nr=n;
            nans=pr-1;
            while(nl<=nr)
            {
                mid=(nl+nr)/2;
                if(ntim+(pos[mid]-npos)<=t)
                {
                    nans=mid;
                    nl=mid+1;
                }
                else
                {
                    nr=mid-1;
                }
            }
            cout<<b+pre[nans]-pre[pr-1]<<' ';
        }
        else
        {
            nl=1;
            nr=pl;
            nans=pl+1;
            while(nl<=nr)
            {
                mid=(nl+nr)/2;
                if(ntim+(npos-pos[mid])<=t)
                {
                    nans=mid;
                    nr=mid-1;
                }
                else
                {
                    nl=mid+1;
                }
            }
            cout<<b+suf[nans]-suf[pl+1]<<' ';
        }
    }
    cout<<'\n';
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    mylg[2]=1;
    for(int i = 3; i <= 500000; i++) mylg[i]=mylg[i>>1]+1;
    cin>>cc>>tc;
    while(tc--) solve();
    return 0;
}
/*
brute
O(n log V log n) per tc
*/