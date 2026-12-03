/*
嘛嘛，一到数据结构体

SGT维护，区max,在i二分mid,max[i,mid]>bi&&mid-i<=r  ->ans+=sum,r-=len,bi=mid-1
单次LOGN？

一点毛病没有
huiman
lsh多李三化几个
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,x,y) for(int i=x;i>=y;i--)
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid ((l+r)>>1)
const int N=5e5+5;
const int INF=1e18;
int c,T;
int n,q,m;
int x[N],a[N];
int sum[N];
struct sgtnod
{
    int sum,mx;
    sgtnod operator+(const sgtnod&o)const
    {
        if(sum==-1) return o;
        return {sum+o.sum,max(mx,o.mx)};
    }
} tr[N<<2];
void pushup(int k)
{
    tr[k]=tr[ls(k)]+tr[rs(k)];
}
void build(int k,int l,int r)
{
    if(l==r) return tr[k]= {sum[l],sum[l]},void();
    build(ls(k),l,mid),build(rs(k),mid+1,r),pushup(k);
}
sgtnod ask(int k,int l,int r,int x,int y)
{
    if(x>y) swap(x,y);
    if(x<=l&&y>=r) return tr[k];
    sgtnod ans= {-1,-1};
    if(x<=mid) ans=ans+ask(ls(k),l,mid,x,y);
    if(y>mid) ans=ans+ask(rs(k),mid+1,r,x,y);
    return ans;
}
int query(int k,int l,int r,int x,int y,int b,int face)
{
    if(x>y) swap(x,y);
    if(l==r) return l;
    if(~face)
    {
        if(y<mid) return query(ls(k),l,mid,x,y,b,face);
        int d=ask(ls(k),l,mid,x,mid).mx;
        if(d>b) return query(ls(k),l,mid,x,mid,b,face);
        else return query(rs(k),mid+1,r,mid,y,b,face);
    }
    else
    {
        if(y>mid) return query(rs(k),mid+1,r,y,x,b,face);
        int d=ask(rs(k),mid+1,r,mid+1,x).mx;
        if(d>b) return query(rs(k),mid+1,r,mid+1,x,b,face);
        else return query(ls(k),l,mid,y,mid,b,face);
    }
}
void satori()
{
    cin>>n>>q;
    vector<int>tmp;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) cin>>x[i],tmp.push_back(x[i]),tmp.push_back(x[i]+1);
    tmp.push_back(x[1]-1);
    sort(tmp.begin(),tmp.end());
    tmp.erase(unique(tmp.begin(),tmp.end()),tmp.end());
    int m=tmp.size();
    rep(i,1,n)
    {
        x[i]=lower_bound(tmp.begin(),tmp.end(),x[i])-tmp.begin()+1;
        sum[x[i]]=a[i];
        sum[x[i]+1]=a[i];
    }
    //rep(i,1,m)cerr<<sum[i]<<" "<<pre[i]<<" "<<suf[i]<<'\n';
    build(1,1,m);
    bool f=1;//chaoxiang 1you -1 zuo
    while(q--)
    {
        int ans=0;
        int b,y,r;
        cin>>b>>y>>r;
        r=min(r,2*m);
        int cy=y;
        y=lower_bound(tmp.begin(),tmp.end(),y)-tmp.begin()+1;
        while(r>0&&r<=100000)
        {
            if(f==1)
            {
                int l=y+1,rr=m,ed=m+1;
                while(l<=rr)
                {
                    int mi=(l+rr)>>1l;
                    if(ask(1,1,m,y+1,mi).mx>b) rr=mi-1,ed=mi;
                    else l=mi+1;
                }
                //int ed=min(query(1,1,m,y+1,m,b,f),y+r);
                ed=min(ed,y+r);
                r-=tmp[ed-1]-cy;
                b+=(ask(1,1,m,y+1,ed).sum-sum[ed])/2;
                if(ed==y+1)f^=1;
                else
                {
                    y=ed-1;
                    cy=tmp[ed-2];

                }
                if(y>=m) break;

            }
            else
            {
                int l=1,rr=y-1,ed=1;
                while(l<=rr)
                {
                    int mi=(l+rr)>>1;
                    if(ask(1,1,m,1,mi).mx>b) l=mi+1,ed=mi;
                    else rr=mi-1;
                }
                ed=max(ed,y-r);
                r-=cy-tmp[ed-1];
                b+=(ask(1,1,m,ed,y-1).sum-sum[ed])/2;
                if(ed==y-1)f^=1;
                else
                {
                    y=ed+1;
                    cy=tmp[ed];


                }
                if(y<=1) break;

            }

        }
        cout<<b<<' ';

    }
    cout<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--) satori();
    return 0;
}
