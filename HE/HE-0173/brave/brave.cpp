#include <bits/stdc++.h>
using namespace std;
#define ls rt<<1
#define rs rt<<1|1
#define inf 0x7f7f7f7f7f7f7f7f
#define int long long

const int N=5e5+5;
int C,T;
int n,q;
int a[N],x[N];
int sum1[N],sum2[N];
int Mx[N];
struct segmentree{int mx=-inf;}tr[N<<2];

void pushup(int rt){tr[rt].mx=max(tr[ls].mx,tr[rs].mx);}

void build(int rt,int l,int r)
{
    if(l==r) return tr[rt].mx=sum1[l],void();
    int mid=(l+r)>>1;
    build(ls,l,mid);build(rs,mid+1,r);
    pushup(rt);
}

int query(int rt,int l,int r,int L,int R)
{
    if(L<=l&&r<=R) return tr[rt].mx;
    int mid=(l+r)>>1,ans=-inf;
    if(L<=mid) ans=max(ans,query(ls,l,mid,L,R));
    if(R>mid) ans=max(ans,query(rs,mid,r,L,R));
    return ans;
}

int query_(int rt,int l,int r,int maxn)
{
    if(l==r&&tr[rt].mx==maxn) return l;
    int pos=-1,mid=(l+r)>>1;
    if(tr[ls].mx>=maxn) pos=query_(ls,l,mid,maxn);
    if(pos!=-1) return pos;
    return query_(rs,mid+1,r,maxn);
}

void solve()
{
    while(T--)
    {
        cin >>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i],sum1[i]=a[i]-sum2[i-1],sum2[i]=sum2[i-1]+a[i];
        Mx[0]=-inf;
        for(int i=1;i<=n;++i) Mx[i]=max(Mx[i-1],sum1[i]);
        for(int i=1;i<=n;++i) cin >>x[i];
        build(1,1,n);
        while(q--)
        {
            int B,Y,R;
            cin >>B>>Y>>R;
            int ed=lower_bound(x+1,x+n+1,Y+R)-x;
            if(ed==n+1) ed--;
            if(x[ed]>Y+R) --ed;
            if(ed<=0) cout <<B<<' ';
            else
            {
                int maxn=query(1,1,n,1,ed);
                if(maxn<=B) {cout <<B+sum2[ed]<<' ';continue;}
                int pos=query_(1,1,n,maxn);
                // cout <<pos<<'\n';
                cout <<B+sum2[pos-1]<<' ';
            }
        }
        cout <<'\n';
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>C>>T;
    if((C>=15&&C<=17)) {solve();return 0;}
    while(T--)
    {
        cin >>n>>q;
        for(int i=1;i<=n;++i) cin >>a[i];
        for(int i=1;i<=n;++i) cin >>x[i];
        while(q--)
        {
            int B,Y,r;
            cin >>B>>Y>>r;
            int L,R,der=1;
            int it=lower_bound(x+1,x+n+1,Y)-x;
            L=it-1;R=it;
            bool flagL=0,flagR=0;
            // cout <<L<<' '<<R<<'\n';
            while(1)
            {
                // qwe++;
                // cout <<L<<' '<<R<<'\n';
                // if(qwe>=100) break;
                if(L<=0) flagL=1;
                if(R>=n+1) flagR=1;
                if(der==1)
                {
                    if(flagR) break;
                    if(x[R]-Y<=r)
                    {
                        r-=(x[R]-Y);
                        Y=x[R];
                        if(B>=a[R]) B+=a[R];
                        else 
                        {
                            der=0;
                            if(L<=0|| (Y-x[L]>r)||(B<a[L])||flagL) break;
                        }
                        R++;
                        if(R>=n+1) flagR=1;
                    }
                    else break;
                }
                else
                {
                    if(flagL) break;
                    if(Y-x[L]<=r)
                    {
                        r-=(Y-x[L]);
                        Y=x[L];
                        if(B>=a[L]) B+=a[L];
                        else 
                        {
                            der=1;
                            if((x[R]-Y>r)||(B<a[R])||flagR) break;
                        }
                        L--;
                        if(L<=0) {flagL=1;}
                    }
                    else break;
                }
            }
            cout <<B<<' ';
        }
        cout <<'\n';
    }
    return 0;
}

