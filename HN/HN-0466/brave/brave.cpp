#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500010],s[500010],x[500010],tree[2000010][2],tag[2000010][2];
struct xw
{
    int a;
    int x;
    int t;
    int id;
    int ans;
};
xw xws[500010];
bool cmp(xw a,xw b)
{
    return a.x<b.x;
}
bool cmp2(xw a,xw b)
{
    return a.id<b.id;
}
void pushup(int u,int op)
{
    tree[u][op]=max(tree[u*2][op],tree[u*2+1][op]);
    return;
}
void init(int u,int l,int r,int op)
{
    if(l==r)
    {
        tree[u][op]=0;
        return;
    }
    int mid=(l+r)/2;
    init(u*2,l,mid,op);
    init(u*2+1,mid+1,r,op);
    pushup(u,op);
    return;
}
void dtag(int u,int l,int r,int k,int op)
{
    tag[u][op]+=k;
    tree[u][op]+=k;
    return;
}
void ctag(int u,int l,int r,int op)
{
    if(tag[u][op]==0) return;
    int mid=(l+r)/2;
    dtag(u*2,l,mid,tag[u][op],op);
    dtag(u*2+1,mid+1,r,tag[u][op],op);
    tag[u][op]=0;
    return;
}
void add(int u,int l,int r,int sl,int sr,int k,int op)
{
    if(l>sr||r<sl) return;
    if(sl<=l&&r<=sr)
    {
        dtag(u,l,r,k,op);
        return;
    }
    int mid=(l+r)/2;
    ctag(u,l,r,op);
    add(u*2,l,mid,sl,sr,k,op);
    add(u*2+1,mid+1,r,sl,sr,k,op);
    pushup(u,op);
    return;
}
int query(int u,int l,int r,int sl,int sr,int op)
{
    if(l>sr||r<sl) return -2e18;
    if(sl<=l&&r<=sr) return tree[u][op];
    ctag(u,l,r,op);
    int mid=(l+r)/2,maxx=max(query(u*2,l,mid,sl,sr,op),query(u*2+1,mid+1,r,sl,sr,op));
    pushup(u,op);
    return maxx;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int sum=0,now=1,lsum=0,rsum=0,tz=0,op,ll,rr;
        cin>>n>>q;
        init(1,1,n,0);
        init(1,1,n,1);
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            add(1,1,n,i,i,a[i]-sum,1);
            sum+=a[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>xws[i].a>>xws[i].x>>xws[i].t;
            xws[i].ans=xws[i].a;
            xws[i].id=i;
        }
        sort(xws+1,xws+q+1,cmp);
        for(int i=1;i<=q;i++)
        {
            if(xws[i].x>=x[n]) break;
            while(x[now]<xws[i].x)
            {
                add(1,1,n,now,now,a[now],0);
                add(1,1,n,1,now-1,-a[now],0);
                add(1,1,n,now+1,n,a[now],1);
                now++;
            }
            lsum=0;
            rsum=0;
            tz=0;
            op=1;
            ll=0;
            rr=0;
            int l,r,flag=0;
            while(1)
            {
                if(flag==2) break;
                if(op==1)
                {
                    if(rr) l=rr;
                    else l=now;
                    r=n;
                    while(l<r)
                    {
                        int mid=(l+r+1)/2;
                        if(query(1,1,n,now,mid,1)>xws[i].a+lsum) r=mid-1;
                        else l=mid;
                    }
                    if(query(1,1,n,now,l,1)>xws[i].a+lsum||rr==l) flag++;
                    else
                    {
                        if(ll)
                        {
                            if(x[l]-x[ll]>xws[i].t-tz)
                            {
                                l=now;
                                r=n;
                                while(l<r)
                                {
                                    int mid=(l+r+1)/2;
                                    if(x[mid]-xws[i].x>xws[i].t-tz) r=mid-1;
                                    else l=mid;
                                }
                                if(x[l]-x[ll]>xws[i].t-tz) l--;
                                rsum=s[l]-s[now-1];
                                break;
                            }
                            if(l==n)
                            {
                                rsum=s[n]-s[now-1];
                                break;
                            }
                            tz+=x[l]-x[ll];
                        }
                        else
                        {
                           if(x[l]-xws[i].x>xws[i].t)
                           {
                               l=now;
                               r=n;
                               while(l<r)
                               {
                                   int mid=(l+r+1)/2;
                                   if(x[mid]-xws[i].x>xws[i].t) r=mid-1;
                                   else l=mid;
                               }
                               if(x[l]-xws[i].x>xws[i].t) l--;
                               rsum=s[l]-s[now-1];
                               break;
                           }
                           if(l==n)
                           {
                               rsum=s[n]-s[now-1];
                               break;
                           }
                           tz+=x[l]-xws[i].x;
                        }
                        rr=l;
                        rsum=s[l]-s[now-1];
                    }
                    op=0;
                }
                else
                {
                    if(ll) r=ll;
                    else r=now-1;
                    if(r==0) break;
                    l=1;
                    while(l<r)
                    {
                        int mid=(l+r)/2;
                        if(query(1,1,n,mid,now-1,0)>xws[i].a+rsum) l=mid+1;
                        else r=mid;
                    }
                    if(query(1,1,n,l,now,0)>xws[i].a+rsum||ll==l) flag++;
                    else
                    {
                        if(x[rr]-x[l]>xws[i].t-tz)
                        {
                            l=1;
                            r=now-1;
                            while(l<r)
                            {
                                int mid=(l+r+1)/2;
                                if(x[rr]-x[mid]>xws[i].t-tz) r=mid-1;
                                else l=mid;
                            }
                            if(x[rr]-x[l]>xws[i].t-tz) l++;
                            lsum=s[now-1]-s[l-1];
                            break;
                        }
                        if(l==1)
                        {
                            lsum=s[now-1];
                            break;
                        }
                        ll=l;
                        lsum=s[now-1]-s[l-1];
                        tz+=x[rr]-x[l];
                    }
                    op=1;
                }
            }
            xws[i].ans+=lsum+rsum;
        }
        sort(xws+1,xws+q+1,cmp2);
        for(int i=1;i<=q;i++) cout<<xws[i].ans<<" ";
        cout<<"\n";
    }
}
/*





























q* log_1.618 1e9* log_2 n* log_2 n???
rp lai
rp lai
rp lai rp lai rp lai rp lai
rp lai rp lai rp lai rp lai rp lai
rp lai
rp lai rp lai rp lai rp lai

                                                                                            rp lai
rp lai rp lai rp lai                   rp lai rp lai rp lai                   rp lai rp lai rp lai rp lai rp lai
rp lai rp lai rp lai rp lai            rp lai rp lai rp lai rp lai                          rp lai
rp lai               rp lai            rp lai               rp lai               rp lai     rp lai     rp lai
rp lai               rp lai            rp lai               rp lai                          rp lai
rp lai               rp lai            rp lai               rp lai     rp lai rp lai rp lai rp lai rp lai rp lai rp lai
rp lai        rp lai                   rp lai        rp lai                          rp lai rp lai rp lai
rp lai rp lai                          rp lai rp lai                          rp lai        rp lai       rp lai
rp lai        rp lai                   rp lai                          rp lai               rp lai             rp lai
rp lai              rp lai             rp lai                                               rp lai
rp lai                    rp lai       rp lai                                               rp lai

C*F bao you wo!!!
*/
