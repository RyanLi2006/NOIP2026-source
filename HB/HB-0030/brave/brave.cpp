#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mx=5e5+100;
int C,T;
int a[mx],x[mx];
int fsum[mx],bsum[mx];
int n,q;
struct tree
{
    int l,r,maxn1,maxn2,fsum,bsum,tag1,tag2;
}t[4*mx];
void pushup(int p)
{
    t[p].maxn1=max(t[p<<1].maxn1,t[p<<1|1].maxn1);
    t[p].maxn2=max(t[p<<1|1].maxn2,t[p<<1].maxn2);
}
void build(int p,int l,int r)
{
    t[p].l=l,t[p].r=r;
    t[p].tag1=t[p].tag2=0;
    t[p].maxn1=t[p].maxn2=0;
    t[p].fsum=t[p].bsum=0;
    if(t[p].l==t[p].r)
    {
        t[p].fsum=fsum[l],t[p].bsum=bsum[l];
        t[p].maxn1=a[l]-fsum[l-1],t[p].maxn2=a[l]-bsum[l+1];
        // cout<<"DD:"<<t[p].l<<' '<<t[p].maxn1<<' '<<t[p].maxn2<<endl;
        return ;
    }
    int mid=l+r>>1;
    build(p<<1,l,mid),build(p<<1|1,mid+1,r);
    pushup(p);
}
void pushdown(int p)
{
    if(t[p].tag1)
    {
        t[p<<1].tag1+=t[p].tag1;
        t[p<<1|1].tag1+=t[p].tag1;
        t[p<<1].maxn1+=t[p].tag1;
        t[p<<1|1].maxn1+=t[p].tag1;
        t[p].tag1=0;
    }
    if(t[p].tag2)
    {
        t[p<<1].tag2+=t[p].tag2;
        t[p<<1].maxn2+=t[p].tag2;
        t[p<<1|1].tag2+=t[p].tag2;
        t[p<<1|1].maxn2+=t[p].tag2;
        t[p].tag2=0;
    }
}
void add1(int p,int l,int r,int x)
{
    if(t[p].l>=l&&t[p].r<=r) 
    {
        t[p].maxn1+=x;
        t[p].tag1+=x;
        return;
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    if(l<=mid) add1(p<<1,l,r,x);
    if(r>mid) add1(p<<1|1,l,r,x);
    pushup(p); 
}
void add2(int p,int l,int r,int x)
{
    if(t[p].l>=l&&t[p].r<=r)
    {
        t[p].maxn2+=x;
        t[p].tag2+=x;
        return;
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    if(l<=mid) add2(p<<1,l,r,x);
    if(r>mid) add2(p<<1|1,l,r,x);
    pushup(p);
}
int ask1(int p,int l,int r,int b)
{
    // cout<<t[p].l<<' '<<t[p].r<<' '<<t[p].maxn1<<endl;
    if(t[p].l>=l&&t[p].r<=r)
    {
        if(t[p].l!=t[p].r)
        pushdown(p);
        else
        {
            if(t[p].maxn1<=b) return 0;
            else return t[p].l;
        }
        if(t[p<<1].maxn1>b) return ask1(p<<1,l,r,b);
        if(t[p<<1|1].maxn1>b) return ask1(p<<1|1,l,r,b);
        return 0;
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    int res=0;
    if(l<=mid) res=ask1(p<<1,l,r,b);
    if(!res&&r>mid) return ask1(p<<1|1,l,r,b);
    return res; 
}
int ask2(int p,int l,int r,int x)
{
    if(t[p].l>=l&&t[p].r<=r)
    {
        if(t[p].l!=t[p].r) pushdown(p);
        else 
        {
            if(t[p].maxn2<=x) return 0;
            return t[p].l;
        }
        if(t[p<<1|1].maxn2>x) return ask2(p<<1|1,l,r,x);
        return ask2(p<<1,l,r,x);
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    int res=0;
    if(r>mid) res=ask2(p<<1|1,l,r,x);
    if(res) return res;
    if(l<=mid) return ask2(p<<1,l,r,x);
    return 0;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // cout<<"?";
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        // cout<<mm<<endl;
        // cout<<"T:"<<T<<"??"<<endl;
        // n=read(),q=read();
        cin>>n>>q;
        memset(t,0,sizeof(t));
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        // if(mm==124)
        // {
        //     cout<<n<<' '<<q<<endl;
        //     for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
        //     for(int i=1;i<=n;i++) cout<<x[i]<<' ';cout<<endl;
        // }
        a[0]=a[n+1]=fsum[0]=bsum[n+1]=0;
        for(int i=1;i<=n;i++) fsum[i]=fsum[i-1]+a[i];
        for(int i=n;i>=1;i--) bsum[i]=bsum[i+1]+a[i];
        build(1,1,n);
        // cout<<"??\n";
            // cout<<q<<endl;
        while(q--)
        {
            // int b=read(),y=read(),r=read();
            int b,y,r;
            cin>>b>>y>>r;
            // if(mm==124)
            // cout<<b<<' '<<y<<' '<<r<<endl;
            int pos=0;
            x[n+1]=y+1;
            x[0]=-2e9;
            int L=1,R=n+1;
            while(L<=R)
            {
                int mid=L+R>>1;
                // cout<<L<<' '<<R<<' '<<mid<<endl;
                // cout<<x[mid]<<' '<<x[mid-1]<<endl;
                if(y<x[mid]&&y>x[mid-1])
                {
                    pos=mid;
                    break;
                }
                else if(x[mid]>y) R=mid-1;
                else L=mid+1;
            }
            // cout<<"pos:"<<pos<<endl;
            int ans=b;
            if(pos<=n)
            add1(1,pos,n,fsum[pos-1]);
            if(pos-1>=1)
            add2(1,1,pos-1,bsum[pos]);
            int p1=pos,p2=pos-1;
            int now=y;
            while(1)
            {
                int fl=0;
                int L=p2+1,R=n;
                if(p2==n) break;
                int far=0;
                while(L<=R)
                {
                    int mid=L+R>>1;
                    if(x[mid]-now>r) R=mid-1;
                    else far=mid,L=mid+1;
                }
                if(far==0) break;
                int farpos=ask1(1,p2+1,far,b+fsum[pos-1]-fsum[p1-1]);
                if(farpos==0)
                {
                    p2=far;
                    break;
                }
                else
                {
                    if(farpos!=p2+1) fl++;
                    p2=farpos-1;
                    r-=(x[farpos]-now);
                    now=x[farpos];
                }
                // cout<<"now:"<<now<<endl;
                if(p1==1) break;
                L=1,R=p1-1;
                far=0;
                while(L<=R)
                {
                    int mid=L+R>>1;
                    if(now-x[mid]<=r) far=mid,R=mid-1;
                    else L=mid+1;
                }
                // cout<<far<<endl;
                if(far==0) break;
                farpos=ask2(1,far,p1-1,b+fsum[p2]-fsum[pos-1]);
                if(farpos==0)
                {
                    p1=far;
                    break;
                }
                else
                {
                    if(farpos!=p1-1) fl++;
                    p1=farpos+1;
                    r-=(now-x[farpos]);
                    now=x[farpos];
                }
                if(fl==0) break;
            }
            cout<<b+fsum[p2]-fsum[p1-1]<<' ';
            if(pos<=n)
            add1(1,pos,n,-fsum[pos-1]);
            if(pos-1>=1)
            add2(1,1,pos-1,-bsum[pos]);
            // cout<<b<<' '<<y<<' '<<r<<endl;
        }
        cout<<'\n';
    }
}