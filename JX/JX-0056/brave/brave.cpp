#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int qz[N],dow[N],s[N];
struct monster
{
    int a,x;
}a[N];
bool cmp(monster x,monster y)
{
    return x.x<y.x;
}
void solve()
{
    memset(a,0,sizeof(a));
    memset(qz,0,sizeof(qz));
    memset(dow,0,sizeof(qz));
    memset(s,0,sizeof(qz));
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i].a;
    for(int i=1;i<=n;i++) cin>>a[i].x;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=q;i++)
    {
        int b,y,t;
        cin>>b>>y>>t;
        int l=1,r=n,ans=-1;
        while(l<=r)
        {
            int mid=(l+r)/2;
            if(a[mid].x>=y&&a[mid].x-y<=t)
            {
                ans=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        if(ans==-1)
        {
            cout<<b<<" ";
            continue;
        }
        bool flg=false;
        y=ans;
        while(t>0)
        {
            if(!flg)
            {
                for(int i=y;i<=n;i++)
                {
                    t-=a[i].x-a[y].x;
                    y=i;
                    if(t<0) break;
                    if(a[i].a<b)
                        b+=a[i].a;
                    else
                    {
                        flg=true;
                    }
                }
            }
            else
            {
                for(int i=y;i>=1;i--)
                {
                    t-=abs(a[i].x-a[y].x);
                    y=i;
                    if(t<0) break;
                    if(a[i].a<b)
                        b+=a[i].a;
                    else
                    {
                        flg=false;
                        break;
                    }
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
