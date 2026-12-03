#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
bool mst;
const int N=2e5+5,M=2e3+5,inf=1e18;
int n,q,a[N],x[N],sa[N],f[N];
void work1(bool cond)
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i],sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[0]=-inf,x[n+1]=inf;
    while(q--)
    {
        int b,y,r,lp,rp,fs=0;
        cin>>b>>y>>r;
        lp=lower_bound(x+1,x+n+1,y)-x-1,rp=lp+1;
        while(true)
        {
            if(a[rp]>b && a[lp]>b)
            {
                cout<<b<<' ';
                break;
            }
            if(cond && b>=30)
            {
                if(fs==0)
                {
                    int rb=upper_bound(x+1,x+n+1,y+r)-x-1;
                    cout<<b+sa[rb]-sa[rp-1]<<' ';
                }
                else
                {
                    int lb=lower_bound(x+1,x+n+1,y-r)-x;
                    cout<<b+sa[lp]-sa[lb-1]<<' ';
                }
                break;
            }
            if(fs==0)
            {
                if(x[rp]-y>r)
                {
                    cout<<b<<' ';
                    break;
                }
                r-=x[rp]-y,y=x[rp];
                if(b<a[rp]){fs=1;continue;}
                b+=a[rp++];
            }
            else
            {
                if(y-x[lp]>r)
                {
                    cout<<b<<' ';
                    break;
                }
                r-=y-x[lp],y=x[lp];
                if(b<a[lp]){fs=0;continue;}
                b+=a[lp--];
            }
        }
    }
    cout<<'\n';
}
void work2()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i],sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    f[1]=a[1];
    for(int i=2;i<=n;i++)
        f[i]=max(a[i]-sa[i-1],f[i-1]);
    while(q--)
    {
        int b,y,r;cin>>b>>y>>r;
        int p=upper_bound(f+1,f+n+1,b)-f-1;
        int q=upper_bound(x+1,x+n+1,y+r)-x-1;
        cout<<sa[min(p,q)]+b<<' ';
    }
    cout<<'\n';
}
bool med;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id,t;cin>>id>>t;
    while(t--)
    {
        if(id<=14)work1(id>=10);
        else work2();
    }
    cerr<<(double)clock()/CLOCKS_PER_SEC*1000<<" MS\n";
    cerr<<abs(&mst-&med)/1048576.0<<" MB\n";
}