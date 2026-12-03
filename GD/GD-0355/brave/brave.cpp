#include<iostream>
#define int long long
#define N 500005
using namespace std;
const int inf=(1LL<<62)-1;
int C,T;
int n,q;
int a[N],x[N];
int s[N];
int r2[N],l2[N];
int st[N];
int top;
int find(int u)
{
    int l=1,r=top,mid;
    while(l<r)
    {
        mid=(l+r+1)>>1;
        if(a[st[mid]]>2*u)l=mid;
        else r=mid-1;
    }
    return l;
}
int findxl(int u)//lastx <=u
{
    int l=0,r=n+1,mid;
    while(l<r)
    {
        mid=(l+r+1)>>1;
        if(x[mid]<=u)l=mid;
        else r=mid-1;
    }
    return l;
}
int findxr(int u)//firstx >=u
{
    int l=0,r=n+1,mid;
    while(l<r)
    {
        mid=(l+r)>>1;
        if(x[mid]>=u)r=mid;
        else l=mid+1;
    }
    return l;
}
int calc(int b,int y,int tm)
{
    int pr=findxr(y),pl=pr-1,at;
    if(x[pr]-y>tm)return b;
    tm-=x[pr]-y;
    while(1)
    {
        if(b<a[pr]&&b<a[pl])return b;
        at=pr;
        while(b>=a[at])
        {
            if(x[r2[at]]-x[at]<=tm)
            {
                tm-=x[r2[at]]-x[at];
                b+=s[r2[at]-1]-s[at-1];
                at=r2[at];
            }
            else
            {
                b+=s[findxl(tm+x[at])]-s[at-1];
                return b;
            }
        }
        pr=at;
        if(x[pr]-x[pl]>tm)return b;
        tm-=x[pr]-x[pl];
        at=pl;
        while(b>=a[at])
        {
            if(x[at]-x[l2[at]]<=tm)
            {
                tm-=x[at]-x[l2[at]];
                b+=s[at]-s[l2[at]];
                at=l2[at];
            }
            else
            {
                b+=s[at]-s[findxr(x[at]-tm)-1];
                return b;
            }
        }
        pl=at;
        if(x[pr]-x[pl]>tm)return b;
        tm-=x[pr]-x[pl];
    }
}
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    a[n+1]=a[0]=inf;
    x[0]=-inf,x[n+1]=inf;
    st[top=1]=n+1;
    for(int i=n;i>=1;i--)
    {
        r2[i]=st[find(a[i])];
        while(a[st[top]]<=a[i])top--;
        st[++top]=i;
    }
    st[top=1]=0;
    for(int i=1;i<=n;i++)
    {
        l2[i]=st[find(a[i])];
        while(a[st[top]]<=a[i])top--;
        st[++top]=i;
    }
    int b,y,tm;
    while(q--)
    {
        cin>>b>>y>>tm;
        cout<<calc(b,y,tm)<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
        solve();
    cout.flush();
    return 0;
}
