#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5;
int c,T,n,m,b,y,tim,a[N],x[N],s[N];
int st[N][20],s2[N][20];
int kk=0;
void init()
{
    for(int i=1;i<=n;i++)
        st[i][0]=a[i]-s[i-1];
    for(int i=1;i<=n;i++)
        s2[i][0]=a[i]+s[i];
    for(int j=1;j<20;j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    for(int j=1;j<20;j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            s2[i][j]=max(s2[i][j-1],s2[i+(1<<(j-1))][j-1]);
}
int query(int l,int r)
{
    int k=__lg(r-l+1);
    return min(st[l][k],st[r-(1<<k)+1][k]);
}
int query2(int l,int r)
{
    int k=__lg(r-l+1);
    return min(s2[l][k],s2[r-(1<<k)+1][k]);
}
int find1(int l,int val)
{
    int xx=l,r=n+1;
    while(l+1<r)
    {
        int mid=(l+r)>>1;
        if(query(xx+1,mid)>val)r=mid;
        else l=mid;
    }
    return r;
}
int find2(int l,int val)
{
    int xx=l,r=l;
    l=0;
    while(l+1<r)
    {
        int mid=(l+r)>>1;
        if(query2(mid,xx)>val)l=mid;
        else r=mid;
    }
    return l;
}
signed main()
{
    freopen("brave2.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            s[i]=s[i-1]+a[i];
        x[0]=-1e18;
        x[n+1]=1e18;
        init();
        while(m--)
        {
            kk=0;
            cin>>b>>y>>tim;
            int r=lower_bound(x+1,x+1+n,y)-x;
            if(r==n+1||x[r]-y>tim){
                cout<<b<<' ';
                continue;
            }
            int l=r-1,f=1;
            if(a[r]>b){
                tim-=x[r]-y;
                y=x[r];
                if(l==0||y-x[l]>tim||a[l]>b){
                    cout<<b<<' ';
                    continue;
                }
                r--;
                b+=a[l];
                tim-=y-x[l];
                y=x[l];
                f=0;
            }
            else{
                l++;
                b+=a[r];
                tim-=x[r]-y;
                y=x[r];
                f=1;
            }
            int oldl=0,oldr=0;
            while(1){
                if(f){
                    int k=find1(r,b-s[r]);
                    int ss=upper_bound(x+1,x+1+n,tim+y)-x;
                    if(ss<k)k=ss;
                    k=max(k,r+1);
                    b+=s[k-1]-s[r];
                    r=k-1;
                    tim-=x[r]-y;
                    y=x[r];
                    if(k>n)break;
                    f=0;
                }
                else{
                    int k=find2(l,b+s[l-1]);
                    int ss=lower_bound(x+1,x+1+n,y-tim)-x-1;
                    k=max(k,ss);
                    k=min(k,l-1);
                    b+=s[l-1]-s[k];
                    if(k<=0)break;
                    l=k+1;
                    tim-=y-x[l];
                    y=x[l];
                    f=1;
                }
                if(l==oldl&&r==oldr)break;
                oldl=l;oldr=r;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000

27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

29 29 29 29 28 28
*/
