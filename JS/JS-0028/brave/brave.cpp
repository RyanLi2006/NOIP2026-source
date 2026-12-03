#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pb push_back
#define chmin(a,b) a=min(a,b)
#define chmax(a,b) a=max(a,b)
const int mod=998244353;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[500010];
ll p[500010];
ll s[500010];
ll stl[19][500010],str[19][500010];
int findl(int x,ll k)
{
    for(int i=18;~i;i--)if(x-(1<<i)+1>=1&&stl[i][x]<=k)x-=(1<<i);
    return x;
}
int findr(int x,ll k)
{
    for(int i=18;~i;i--)if(x+(1<<i)-1<=n&&str[i][x]<=k)x+=(1<<i);
    return x;
}
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)str[0][i]=a[i]-s[i-1],stl[0][i]=a[i]+s[i];
    for(int i=1;i<19;i++)for(int j=1;j<=n-(1<<i)+1;j++)
        str[i][j]=max(str[i-1][j],str[i-1][j+(1<<(i-1))]);
    for(int i=1;i<19;i++)for(int j=(1<<i);j<=n;j++)
        stl[i][j]=max(stl[i-1][j],stl[i-1][j-(1<<(i-1))]);
    p[n+1]=inf,p[0]=-inf;
    while(q--)
    {
        int x;
        ll b,t;
        cin>>b>>x>>t;
        int r=upper_bound(p+1,p+n+1,x)-p-1,l=r+1,op=1;
        if(r<n&&a[r+1]>b)op=0,t-=(p[r+1]-x),x=p[r+1];
        while(t>0)
        {
            // cout<<"    temp:"<<b<<" "<<x<<" "<<t<<" "<<op<<" "<<l<<" "<<r<<'\n';
            if(op==1)
            {
                int y=findr(r+1,b-s[r]);
                // cout<<"y="<<y<<endl;
                if(y==r+1){t=0;break;}
                if(p[y]-x>=t)
                {
                    int tl=upper_bound(p+r+1,p+y,x+t)-p-1;
                    b+=s[tl]-s[r];
                    break;
                }
                b+=s[y-1]-s[r];
                t-=p[y]-x;
                x=p[y],r=y-1;
                op^=1;
            }
            else
            {
                int y=findl(l-1,b+s[l-1]);
                // cout<<"y="<<y<<'\n';
                if(y==l-1){t=0;break;}
                if(x-p[y]>=t)
                {
                    int tl=lower_bound(p+y+1,p+l,x-t)-p;
                    b+=s[l-1]-s[tl-1];
                    break;
                }
                b+=s[l-1]-s[y];
                t-=x-p[y];
                x=p[y],l=y+1;
                op^=1;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int tid,t;
    cin>>tid>>t;
    while(t--)solve();
    return 0;
}