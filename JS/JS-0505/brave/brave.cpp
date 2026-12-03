#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=2e18+1;
ll a[500050],x[500050];
bool kl[500050];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    a[0]=a[n+1]=inf;
    x[0]=-inf,x[n+1]=inf;
    for(int i=1;i<=q;i++)
    {
        for(int i=0;i<=n+1;i++)
        {
            kl[i]=0;
        }
        ll b,y,r,ut=0;
        cin>>b>>y>>r;
            //cout<<"\n"<<r<<"\n";
        int nowfx=1;
        int l=1,rt=n,pos=0;
        while(l<=rt)
        {
            int mid=(l+rt)/2;
            if(x[mid]<y)
            {
                l=mid+1;
                pos=mid;
            }
            else
            {
                rt=mid-1;
            }
        }
        while(ut<=r)
        {
            if(pos+nowfx<=0&&pos+nowfx>=n+1)break;
            //cout<<"ut="<<ut<<"#\n";
            ut+=x[pos+nowfx]-y;
            if(ut>r)break;
            if(a[pos+nowfx]<=b)
            {
                if(kl[pos+nowfx])continue;
                b+=a[pos+nowfx];
                kl[pos+nowfx]=1;
                pos+=nowfx;
                y=x[pos];
            }
            else
            {
                if(kl[pos+nowfx])continue;
                pos+=nowfx;
                y=x[pos];
                nowfx*=-1;
            }
        }
        cout<<b<<" ";
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
        cout<<"\n";
    }
    return 0;
}

