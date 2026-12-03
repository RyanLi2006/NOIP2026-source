#include <iostream>
#include <algorithm>
using namespace std;
long long p[500010],pl[500010],s[500010];
int n,q;
struct node
{
    long long maxn,tag;
}a[2000010];
void pushup(int x)
{
    a[x].maxn=max(a[2*x].maxn,a[2*x+1].maxn);
}
void pushdown(int x)
{
    a[2*x].maxn+=a[x].tag;
    a[2*x+1].maxn+=a[x].tag;
    a[2*x].tag+=a[x].tag;
    a[2*x+1].tag+=a[x].tag;
    a[x].tag=0;
}
void build(int x,int l,int r)
{
    a[x].tag=0;
    if(l==r)
    {
        a[x].maxn=p[l]-s[l-1];
        return ;
    }
    int mid=(l+r)/2;
    build(2*x,l,mid);
    build(2*x+1,mid+1,r);
    pushup(x);
}
void modify(int x,int l,int r,int p,int q,long long k)
{
    if(q<l||p>r)    return ;
    if(l==p&&r==q)
    {
        a[x].maxn+=k;
        a[x].tag+=k;
        return ;
    }
    pushdown(x);
    int mid=(l+r)/2;
    if(q<=mid)  modify(2*x,l,mid,p,q,k);
    else if(p>mid)  modify(2*x+1,mid+1,r,p,q,k);
    else
    {
        modify(2*x,l,mid,p,mid,k);
        modify(2*x+1,mid+1,r,mid+1,q,k);
    }
    pushup(x);
}
int check(int l,int r,int p,int q)
{
    if(p<=l&&r<=q)  return 2;
    if(p>r||q<l)    return 0;
    return 1;
}
int queryl(int x,int l,int r,int p,int q,long long k)
{
    if(p>r||q<l||a[x].maxn<=k)    return 0;
    if(l==r)
    {
        if(a[x].maxn<=k)    return 0;
        return l;
    }
    pushdown(x);
    int mid=(l+r)/2;
    if(check(mid+1,r,p,q)==0)   return queryl(2*x,l,mid,p,q,k);
    if(check(l,mid,p,q)==0) return queryl(2*x+1,mid+1,r,p,q,k);
    int ansr=queryl(2*x+1,mid+1,r,p,q,k);
    if(ansr)    return ansr;
    return queryl(2*x,l,mid,p,q,k);
}
int queryr(int x,int l,int r,int p,int q,long long k)
{
    //cout << x << " " << l << " " << r << " " << p << " " << q << " " << k << " " << a[x].maxn << endl;
    if(p>r||q<l||a[x].maxn<=k)    return n+1;
    if(l==r)
    {
        if(a[x].maxn<=k)    return n+1;
        return l;
    }
    pushdown(x);
    int mid=(l+r)/2;
    if(check(mid+1,r,p,q)==0)   return queryr(2*x,l,mid,p,q,k);
    if(check(l,mid,p,q)==0) return queryr(2*x+1,mid+1,r,p,q,k);
    int ansl=queryr(2*x,l,mid,p,q,k);
    if(ansl!=n+1)   return ansl;
    return queryr(2*x+1,mid+1,r,p,q,k);
}
struct nod
{
    long long x,px,ti;
    int id;
}b[500010];
bool cmp(nod x,nod y)
{
    return x.px<y.px;
}
long long ans[500010];
long long work(long long nx,long long npl,long long nti,int lastl,int lastr)
{
    long long sl=0,sr=0;
    int cnt=0;
    while(1)
    {
        //cout << "nowtime " << nti << endl;
        int nr=queryr(1,1,n,lastr,n,sl+nx);
        //cout << "nr " << nr << endl;
        if(nr==lastr&&cnt)  break;
        if(nti>=pl[nr]-npl)
        {
            sr+=s[nr-1]-s[lastr-1];
            lastr=nr;
            nti-=pl[nr]-npl;
            npl=pl[nr];
        }
        else
        {
            int l=lastr,r=nr-1,ans=lastr-1;
            //cout << "in erfen r " << l << " " << r << " " << npl << " " << nti << endl;
            while(l<=r)
            {
                int mid=(l+r)/2;
                if(pl[mid]-npl<=nti)
                {
                    //cout << mid << endl;
                    ans=mid;
                    l=mid+1;
                }
                else    r=mid-1;
            }
            sr+=s[ans]-s[lastr-1];
            break;
        }
        if(lastr==n+1)  break;
        //cout << "nowtime " << nti << endl;
        if(lastl==0)    break;
        int nl=queryl(1,1,n,1,lastl,sr+nx);
        //cout << "nl " << nl << endl;
        if(nl==lastl&&cnt)  break;
        if(nti>=npl-pl[nl])
        {
            sl+=s[lastl]-s[nl];
            lastl=nl;
            nti-=npl-pl[nl];
            npl=pl[nl];
        }
        else
        {
            int l=nl+1,r=lastl,ans=lastl+1;
            while(l<=r)
            {
                int mid=(l+r)/2;
                if(npl-pl[mid]<=nti)
                {
                    ans=mid;
                    r=mid-1;
                }
                else    l=mid+1;
            }
            sr+=s[lastl]-s[ans-1];
            break;
        }
        if(lastl==0)    break;
        cnt++;
    }
    //cout << sl << " " << sr << " " << nx << endl;
    return sl+sr+nx;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&p[i]);
            s[i]=s[i-1]+p[i];
        }
        for(int i=1;i<=n;i++)   scanf("%lld",&pl[i]);
        pl[0]=pl[1];
        pl[n+1]=pl[n];
        build(1,1,n);
        for(int i=1;i<=q;i++)
        {
            scanf("%lld%lld%lld",&b[i].x,&b[i].px,&b[i].ti);
            b[i].id=i;
            if(b[i].px>pl[n])   ans[i]=b[i].x;
        }
        sort(b+1,b+q+1,cmp);
        int now=1;
        for(int i=1;i<=n;i++)
        {
            while(now<=q&&b[now].px<pl[i])
            {
                //cout << i << " to " << now << endl;
                ans[b[now].id]=work(b[now].x,b[now].px,b[now].ti,i-1,i);
                now++;
            }
            modify(1,1,n,1,i-1,-p[i]);
            modify(1,1,n,i+1,n,p[i]);
        }
        for(int i=1;i<=q;i++)   printf("%lld ",ans[i]);
        printf("\n");
    }
    return 0;
}
