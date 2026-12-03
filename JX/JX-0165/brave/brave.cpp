#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int testc,T,n,q;
ll a[500010],x[500010];
ll st[500010][30],sum[500010];
int lg[500010];
ll query(int x,int y)
{
    int op=lg[y-x+1];
    return max(st[x][op],st[y-(1<<op)+1][op]);
}
int getid(ll y)
{
    if(x[n]<y) return -1;
    int id=lower_bound(x+1,x+1+n,y)-x;
    return id;
}
int ssss=0;
void answer()
{
    ll b,y,sr;
    cin>>b>>y>>sr;
    int l=getid(y),r=getid(y);
    int flag=1,idx=l;
    if(l==-1 || r==-1){cout<<b<<" ";return ;}
    if(x[l]-y>sr){cout<<b<<" ";return ;}
    else if(x[l]-y==sr)
    {
        if(a[l]<=b) b+=a[l];
        cout<<b<<" ";
        return ;
    }
    else
    {
        sr-=(x[l]-y);
        if(a[l]>b)
        {
            if(l==1)
            {
                cout<<b<<" ";
                return ;
            }
            else
            {
                if(a[l-1]>b)
                {
                    cout<<b<<" ";
                    return ;
                }
                else
                {
                    sr-=(x[l]-x[l-1]);
                    l--;r=l;
                    idx=l;
                    if(sr<0){cout<<b<<" ";return ;}
                    b+=a[l];
                    flag=0;
                }
            }
        }
        else b+=a[l];
    }
    while(1)
    {
        if(r==n && flag==1) break;
        if(l==1 && flag==0) break;
        if(l==1 && r==n) break;
        if(sr<0) break;
        int LL=l,RR=r,ID=idx,F=flag,check=0;
        if(flag==1)
        {
            int nl=r+1,nr=n,cnt=r;
            while(nl<=nr)
            {
                int mid=(nl+nr)>>1;
                if(query(r+1,mid)<=b) nl=mid+1,cnt=mid;
                else nr=mid-1;
            }
            if(cnt==r && idx!=r) break;
            else if(cnt==idx)
            {
                if(idx!=n) flag=0,sr-=2*(x[idx+1]-x[idx]),check=1;
            }
            else
            {
                int dist=x[cnt]-x[idx];
                if(sr>=dist)
                {
                    sr-=dist;
                    b+=sum[cnt]-sum[r];
                }
                else
                {
                    int nidx=upper_bound(x+1,x+1+n,x[idx]+sr)-x-1;
                    b+=max(sum[nidx]-sum[r],0*1ll);
                    break;
                }
                r=cnt;
                idx=cnt;
            }
        }
        else
        {
            int nl=1,nr=l-1,cnt=l;
            while(nl<=nr)
            {
                int mid=(nl+nr)>>1;
                if(query(mid,l-1)<=b) nr=mid-1,cnt=mid;
                else nl=mid+1;
            }
            if(cnt==l && idx!=l) break;
            else if(cnt==idx)
            {
                if(idx!=1) flag=1,sr-=2*(x[idx]-x[idx-1]),check=1;
            }
            else
            {
                int dist=x[idx]-x[cnt];
                if(sr>=dist)
                {
                    sr-=dist;
                    b+=sum[l-1]-sum[cnt-1];
                }
                else
                {
                    int nidx=lower_bound(x+1,x+1+n,x[idx]-sr)-x;
                    b+=max(sum[l-1]-sum[nidx-1],0*1ll);
                    break;
                }
                l=cnt;
                idx=cnt;
            }
        }
        if(l==LL && r==RR && ID==idx && l==r && check==0) break;
    }
    cout<<b<<" ";
    return ;
}
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i],st[i][0]=a[i];
    for(int j=1;j<=20;j++)
    {
        for(int i=1;(i+(1<<j)-1)<=n;i++)
        {
            st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        }
    }
    while(q--)
    {
        answer();
    }
    cout<<"\n";
    for(int j=1;j<=20;j++) for(int i=1;(i+(1<<j)-1)<=n;i++) st[i][j]=0;
    for(int i=1;i<=n;i++) a[i]=sum[i]=x[i]=0;
    return ;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    lg[1]=0;
    for(int i=2;i<=500000;i++) lg[i]=lg[i/2]+1;
    cin>>testc>>T;
    while(T--) solve();
    return 0;
}
