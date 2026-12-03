#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define sc second
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int n,q;
int s[N];
struct Query{int b,y,m;}qu[N];
void run1()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--)
    {
        int b,y,m;
        cin>>b>>y>>m;
        int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
        int f=1,lst=1,p=y;
        while(1)
        {
            bool flag=0;
            // cout<<f<<" "<<l<<" "<<r<<" "<<p<<" "<<m<<" "<<b<<endl;
            if(f)
            {
                // cout<<"R";
                // cout<<a[r]<<" "<<x[r]<<endl;
                if(r>n || x[r]-p>m) break;
                else if(a[r]<=b) m-=x[r]-p,p=x[r],b+=a[r++],flag=1;
                else m-=x[r]-p,p=x[r],f^=1;
            }
            else
            {
                // cout<<"L";
                // cout<<a[l]<<" "<<x[l]<<endl;
                if(!l || p-x[l]>m) break;
                else if(a[l]<=b) m-=p-x[l],p=x[l],b+=a[l--],flag=1;
                else m-=p-x[l],p=x[l],f^=1;
            }
            if(!flag && !lst) break;
            lst=flag;
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
void run2()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) a[i]-=s[i-1];
    for(int i=1;i<=n;i++) a[i]=max(a[i],a[i-1]);
    while(q--)
    {
        int b,y,m;
        cin>>b>>y>>m;
        int p1=upper_bound(a+1,a+n+1,b)-a-1,p2=upper_bound(x+1,x+n+1,y+m)-x-1;
        cout<<b+s[min(p1,p2)]<<" ";
    }
    cout<<endl;
}
int findl(int x,int r)
{
    int l=1,mid,re=r+1;
    while(l<=r)
    {
        mid=(l+r>>1);
        if(a[mid]<=x) re=mid,r=mid-1;
        else l=mid+1;
    }
    return re;
}
int findr(int x,int l)
{
    int r=n,mid,re=l-1;
    while(l<=r)
    {
        mid=(l+r>>1);
        if(a[mid]<=x) re=mid,l=mid+1;
        else r=mid-1;
    }
    return re;
}
void run3()
{
    cin>>n>>q; a[0]=a[n+1]=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    int ll,rr;
    for(int i=1;i<=q;i++) cin>>qu[i].b>>qu[i].y>>qu[i].m;
    rr=lower_bound(x+1,x+n+1,qu[1].y)-x;
    ll=rr-1; s[ll]=a[ll]; s[rr]=a[rr];
    for(int i=rr+1;i<=n+1;i++) s[i]=s[i-1]+a[i],a[i]-=s[i-1],a[i]=max(a[i],a[i-1]);
    for(int i=ll-1;i>=0;i--) s[i]=s[i+1]+a[i],a[i]-=s[i+1],a[i]=max(a[i],a[i+1]);
    // cout<<ll<<" "<<rr<<endl;
    // for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
    for(int i=1;i<=q;i++)
    {
        int bl=0,br=0,b=qu[i].b,y=qu[i].y,m=qu[i].m;
        int l=ll,r=rr;
        int f=1,lst=1,p=y;
        r=min(findr(b+bl+br,rr),(int)(upper_bound(x+rr,x+n+1,p+m)-x-1));
        // cout<<r<<" yysfq"<<findr(b+bl+br,rr)<<endl;
        if(r==n && b+bl+br>=a[n+1]) br=s[n+1],r=n+1;
        while(1)
        {
            bool flag=0;
            // cout<<f<<" "<<l<<" "<<r<<" "<<p<<" "<<m<<" "<<bl<<"+"<<br<<endl;
            if(f)
            {
                // cout<<"R";
                // cout<<a[r]<<" "<<x[r]<<" "<<s[r]<<endl;
                if(r>n || x[r]-p>m) break;
                if(r>=rr)
                {
                    if(s[r]!=br) flag=1;
                    m-=x[r]-p,p=x[r],br=s[r];
                }
                else m-=x[rr]-p,p=x[rr];
                l=max(findl(b+bl+br,ll),(int)(lower_bound(x+1,x+ll+1,p-m)-x));
                if(l==1 && b+bl+br>=a[0]) bl=s[0],l=0;
                f^=1;
            }
            else
            {
                // cout<<"L";
                // cout<<a[l]<<" "<<x[l]<<" "<<s[l]<<endl;
                if(!l || p-x[l]>m) break;
                if(l<=ll)
                {
                    if(s[l]!=bl) flag=1;
                    m-=p-x[l],p=x[l],bl=s[l];
                }
                else m-=p-x[ll],p=x[ll];
                r=min(findr(b+bl+br,rr),(int)(upper_bound(x+rr,x+n+1,p+m)-x-1));
                if(r==n && b+bl+br>=a[n+1]) br=s[n+1],r=n+1;
                f^=1;
            }
            if(!flag && !lst) break;
            lst=flag;
        }
        cout<<b+bl+br<<" ";
    }
    cout<<endl;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        if(c>=15 && c<=17) run2();
        else if(c>=18 && c<=19) run3();
        else run1();
        
    }
}
/*
19 19 100 4 

*/