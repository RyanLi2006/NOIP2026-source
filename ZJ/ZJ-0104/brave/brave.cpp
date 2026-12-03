#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e5+10;
int c,t;
int n,q,a[maxn],x[maxn],sum1[maxn],sum2[maxn],sum3[maxn];
struct seg_ment
{
#define lc (p<<1)
#define rc (p<<1|1)
#define mid (l+(r-l>>1))
    int mx[maxn<<2],tag[maxn<<2];
    void push_up(int p)
    {
        mx[p]=max(mx[lc],mx[rc]);
    }
    void f(int p,int k)
    {
        mx[p]+=k;
        tag[p]+=k;
    }
    void rebuild(int p=1,int l=1,int r=n)
    {
        tag[p]=0;
        if(l==r)
        {
            mx[p]=-1e9;
            return ;
        }
        rebuild(lc,l,mid);
        rebuild(rc,mid+1,r);
        push_up(p);
    }
    void push_down(int p)
    {
        if(tag[p])
        {
            f(lc,tag[p]);
            f(rc,tag[p]);
            tag[p]=0;
        }
    }
    void upd(int nl,int nr,int k,int p=1,int l=1,int r=n)
    {
        if(nl<=l&&r<=nr)
        {
            f(p,k);
            return ;
        }
        push_down(p);
        if(nl<=mid) upd(nl,nr,k,lc,l,mid);
        if(nr>mid) upd(nl,nr,k,rc,mid+1,r);
        push_up(p);
    }
    int qry1(int nl,int nr,int x,int p=1,int l=1,int r=n)
    {
        if(l==r&&mx[p]>x) return l;
        else if(l==r) return 0;
        if(nl<=l&&r<=nr)
        {
            push_down(p);
            if(mx[rc]>x)
            {
                return qry1(nl,nr,x,rc,mid+1,r);
            }
            else if(mx[lc]>x)
            {
                return qry1(nl,nr,x,lc,l,mid);
            }
            else return 0;
        }
        push_down(p);
        int res=0;
        if(nl<=mid) res=max(res,qry1(nl,nr,x,lc,l,mid));
        if(nr>mid) res=max(res,qry1(nl,nr,x,rc,mid+1,r));
        return res;
    }
    int qry2(int nl,int nr,int x,int p=1,int l=1,int r=n)
    {
        if(l==r&&mx[p]>x) return l;
        else if(l==r) return n+1;
        if(nl<=l&&r<=nr)
        {
            // printf("l=%lld r=%lld ",l,r);
            push_down(p);
            // printf("x=%lld mx=%lld ",x,mx[rc]);
            if(mx[lc]>x)
            {
                return qry2(nl,nr,x,lc,l,mid);
            }
            else if(mx[rc]>x)
            {
                return qry2(nl,nr,x,rc,mid+1,r);
            }
            else return n+1;
        }
        push_down(p);
        int res=n+1;
        if(nl<=mid) res=min(res,qry2(nl,nr,x,lc,l,mid));
        if(nr>mid) res=min(res,qry2(nl,nr,x,rc,mid+1,r));
        return res;
    }
    void build1(int p=1,int l=1,int r=n)
    {
        tag[p]=0;
        if(l==r)
        {
            mx[p]=a[l]-sum1[l-1];
            return ;
        }
        build1(lc,l,mid);
        build1(rc,mid+1,r);
        push_up(p);
    }
    void build2(int k,int p=1,int l=1,int r=n)
    {
        tag[p]=0;
        if(l==r)
        {
            mx[p]=sum2[l]+k;
            return ;
        }
        build2(k,lc,l,mid);
        build2(k,rc,mid+1,r);
        push_up(p);
    }
    void build3(int p=1,int l=1,int r=n)
    {
        tag[p]=0;
        if(l==r)
        {
            mx[p]=a[l]-(sum1[n]-sum1[l]);
            return ;
        }
        build3(lc,l,mid);
        build3(rc,mid+1,r);
        push_up(p);
    }
    void build4(int k,int p=1,int l=1,int r=n)
    {
        tag[p]=0;
        if(l==r)
        {
            mx[p]=sum3[l]+k;
            return ;
        }
        build4(k,lc,l,mid);
        build4(k,rc,mid+1,r);
        push_up(p);
    }
    int qry(int x,int p=1,int l=1,int r=n)
    {
        if(l==r)
        {
            return mx[p];
        }
        push_down(p);
        if(x<=mid) return qry(x,lc,l,mid);
        else return qry(x,rc,mid+1,r);
    }
#undef lc
#undef rc
#undef mid
};
seg_ment tree1,tree2;
struct que
{
    int b,y,r,id;
    que()=default;
    que(int a,int b,int c,int d):b(a),y(b),r(c),id(d){}
    bool operator<(const que& o) const
    {
        if(y!=o.y) return y>o.y;
        return b<o.b;
    }
};
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        tree1.rebuild();
        tree2.rebuild();
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",a+i);
            sum1[i]=sum1[i-1]+a[i];
        }
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",x+i);
        }
        for(int i=2;i<=n;++i)
        {
            sum2[i]=sum2[i-1]+(x[i]-x[i-1]);
        }
        sum3[n]=0;
        for(int i=n-1;i>=1;--i)
        {
            sum3[i]=sum3[i+1]+(x[i+1]-x[i]);
        }
        vector<que> qq;
        int f=0;
        for(int i=1;i<=q;++i)
        {
            int b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y>x[1]) f=1;
            qq.emplace_back(b,y,r,i);
        }
        if(!f)
        {
            tree1.build1();
            tree2.build2(1);
            sort(qq.begin(),qq.end());
            int lst=x[1]-1;
            vector<int> res(q+1);
            for(auto& [b,y,r,id]:qq)
            {
                if(y<lst) tree2.upd(1,n,lst-y);
                int r1=tree1.qry2(1,n,b);
                int r2=tree2.qry2(1,n,r);
                res[id]=sum1[min(r2-1,r1-1)]+b;
                lst=y;
            }
            for(int i=1;i<=q;++i)
            {
                printf("%lld ",res[i]);
            }
        }
        else
        {
            tree1.build3();
            tree2.build4(2e9);
            // for(int i=1;i<=n;++i)
            //     {
            //         printf("%lld ",tree2.qry(i));
            //     }
            sort(qq.begin(),qq.end());
            int lst=x[n]+2e9;
            vector<int> res(q+1);
            for(auto& [b,y,r,id]:qq)
            {
                int ll=0,rr=0;
                if(y<lst) 
                {
                    int to=lower_bound(x+1,x+1+n,y)-x,now=lower_bound(x+1,x+1+n,lst)-x-1;
                    if(to==now+1)
                    {
                        if(now>=1) tree2.upd(1,now,y-lst);
                        if(to<=n) tree2.upd(to,n,lst-y);
                    }
                    else
                    {
                        if(now+1<=n) 
                        {
                            tree2.upd(now+1,n,lst-y);
                            tree1.upd(now+1,n,-(sum1[now]-sum1[to-1]));
                        }
                        if(to-1>=1)
                        {
                            tree2.upd(1,to-1,y-lst);
                            tree1.upd(1,to-1,(sum1[now]-sum1[to-1]));
                        }
                        for(int i=to;i<=now;++i)
                        {
                            int old=(lst-x[i]);
                            tree2.upd(i,i,-old);
                            tree2.upd(i,i,x[i]-y);
                            old=(a[i]-(sum1[now]-sum1[i]));
                            tree1.upd(i,i,-old);
                            tree1.upd(i,i,a[i]-(sum1[i-1]-sum1[to-1]));
                        }
                    }
                }
                // for(int i=1;i<=n;++i)
                // {
                //     printf("%lld ",tree2.qry(i));
                // }
                int to=lower_bound(x+1,x+1+n,y)-x;
                ll=to-1,rr=to;
                vector<tuple<int,int,int>> change1,change2;
                int dir=1,cnt=0;
                while(1)
                {
                    if(r<=0) break;
                    if(cnt>=2) break;
                    if(dir)
                    {
                        if(rr==n+1) break;
                        // printf("%lld ",rr);
                        int r1=tree1.qry2(rr,n,b);
                        int r2=tree2.qry2(rr,n,r);
                        // printf("%lld %lld %lld %lld ",r1,r2,r,rr);
                        // printf("%lld ",r);
                        // printf("b=%lld ",b);
                        // for(int i=1;i<=n;++i)
                        // {
                        //     printf("%lld ",tree1.qry(i));
                        // }
                        // printf("1 %lld ",b);
                        if(min(r1,r2)>rr)
                        {
                            int tmp=tree2.qry(min(r1,r2)==n+1?n:min(r1,r2));
                            // printf("%lld ",tmp);
                            r-=tmp;
                            if(min(r1,r2)<=n) change2.emplace_back(min(r1,r2),n,-tmp);
                            if(min(r1,r2)<=n) tree2.upd(min(r1,r2),n,-tmp);
                            if(1<=ll) change2.emplace_back(1,ll,tmp);
                            if(1<=ll) tree2.upd(1,ll,tmp);
                            if(min(r1,r2)-1>rr-1) b+=sum1[min(r1,r2)-1]-sum1[rr-1],cnt=0;
                            else ++cnt;
                            if(min(r1,r2)<=n) change1.emplace_back(min(r1,r2),n,sum1[min(r1,r2)-1]-sum1[rr-1]);
                            if(min(r1,r2)<=n) tree1.upd(min(r1,r2),n,sum1[min(r1,r2)-1]-sum1[rr-1]);
                            rr=min(r1,r2);
                            if(rr==n+1) break;
                        }
                        else ++cnt;
                    }
                    else
                    {
                        if(ll==0) break;
                        int l1=tree1.qry1(1,ll,b);
                        int l2=tree2.qry1(1,ll,r);
                        // printf("%lld %lld %lld %lld %lld ",l1,l2,ll,sum1[ll],id);
                        // break;
                        if(max(l1,l2)<ll)
                        {
                            int tmp=tree2.qry(max(l1,l2)?max(l1,l2):0);
                            r-=tmp;
                            if(1<=max(l1,l2)) change2.emplace_back(1,max(l1,l2),-tmp);
                            if(1<=max(l1,l2)) tree2.upd(1,max(l1,l2),-tmp);
                            if(rr<=n) change2.emplace_back(rr,n,tmp);
                            if(rr<=n) tree2.upd(rr,n,tmp);
                            if(max(l1,l2)<ll) b+=sum1[ll]-sum1[max(l1,l2)],cnt=0;
                            else ++cnt;
                            if(1<=max(l1,l2)) change1.emplace_back(1,max(l1,l2),sum1[ll]-sum1[max(l1,l2)]);
                            if(1<=max(l1,l2)) tree1.upd(1,max(l1,l2),sum1[ll]-sum1[max(l1,l2)]);
                            ll=max(l1,l2);
                            if(ll==0) break;
                        }
                        else ++cnt;
                    }
                    dir^=1;
                }
                for(auto& [le,re,k]:change1)
                {
                    tree1.upd(le,re,-k);
                }
                for(auto& [le,re,k]:change2)
                {
                    tree2.upd(le,re,-k);
                }
                res[id]=b;
                lst=y;
            }
            for(int i=1;i<=q;++i)
            {
                printf("%lld ",res[i]);
            }
        }
        printf("\n");
    }
    return 0;
}