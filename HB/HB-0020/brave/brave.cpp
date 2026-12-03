#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5,P=998244353,inf=1e9;

ll rd()
{
    ll x=0,y=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            y=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*y;
}

int n,q,a[N],b[N];
ll s[N],mx1[25][N],mx2[25][N];

ll getmax1(int l,int r)
{
    int lg=__lg(r-l+1);
    return max(mx1[lg][l],mx1[lg][r-(1<<lg)+1]);
}

ll getmax2(int l,int r)
{
    int lg=__lg(r-l+1);
    return max(mx2[lg][l],mx2[lg][r-(1<<lg)+1]);
}

ll calc(ll v,int bg,ll t)
{
    int r=upper_bound(b+1,b+n+1,bg)-b;
    if(r>n)
        return v;
    int l=r-1,pos=bg;
    while(1)
    {
        int ql=r,qr=n,p=n+1;
        while(ql<=qr)
        {
            int mid=(ql+qr)>>1;
            if(getmax1(r,mid)+s[r-1]>v)
            {
                p=mid;
                qr=mid-1;
            }
            else
                ql=mid+1;
        }
        if(b[min(p,n)]-pos>t)
        {
            p=upper_bound(b+r,b+n+1,pos+t)-b-1;
            v+=s[p]-s[r-1];
            return v;
        }
        v+=s[p-1]-s[r-1];
        if(p==n+1)
            return v;
        t-=b[p]-pos;
        pos=b[p];
        r=p;
        //then turn left
        ql=1,qr=l,p=0;
        while(ql<=qr)
        {
            int mid=(ql+qr)>>1;
            if(getmax2(mid,l)+s[n]-s[l]>v)
            {
                p=mid;
                ql=mid+1;
            }
            else
                qr=mid-1;
        }
        if(p==l)
            return v;
        if(pos-b[max(p,1)]>t)
        {
            p=lower_bound(b+1,b+l+1,pos-t)-b;
            v+=s[l]-s[p-1];
            return v;
        }
        v+=s[l]-s[p];
        if(p==0)
            return v;
        t-=pos-b[p];
        pos=b[p];
        l=p;
    }
}

void solve()
{
    n=rd();q=rd();
    for(int i=1;i<=n;i++)
        a[i]=rd(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        b[i]=rd();
    for(int i=1;i<=n;i++)
    {
        mx1[0][i]=a[i]-s[i-1];
        mx2[0][i]=a[i]-s[n]+s[i];
    }
    for(int i=1;i<=19;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
        {
            mx1[i][j]=max(mx1[i-1][j],mx1[i-1][j+(1<<(i-1))]);
            mx2[i][j]=max(mx2[i-1][j],mx2[i-1][j+(1<<(i-1))]);
        }
    while(q--)
    {
        int v,bg;
        ll t;
        v=rd();bg=rd();t=rd();
        printf("%lld ",calc(v,bg,t));
    }
    putchar('\n');
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}