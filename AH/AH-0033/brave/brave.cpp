#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N=5e5+10;
const ll Max=1e17;

ll a[N],x[N];
ll b[N],y[N],rest[N];

bool beat1[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ll c,t;cin>>c>>t;
    while(t--)
    {
        ll n,q;cin>>n>>q;
        for(ll i=1;i<=n;i++) cin>>a[i];
        for(ll i=1;i<=n;i++) cin>>x[i];x[n+1]=Max;x[0]=-Max;
        for(ll i=1;i<=q;i++) cin>>b[i]>>y[i]>>rest[i];
        for(ll i=1;i<=q;i++)
        {
            memset(beat1,0,sizeof(beat1));
            ll ans=b[i],res=rest[i],p=y[i];
            if(p>x[1])
            {
                bool boo=1;
                for(ll j=1;j<=n;j++)
                if(x[j]>=p)
                {
                    res+=p-x[j-1];
                    //if(res>=Max/2) cout<<"err";
                    p=j-1;
                    boo=0;
                    break;
                }
                if(boo) {cout<<ans<<" ";continue;}
            }
            else
            {
                if(ans>=a[1]&&res>=x[1]-p)
                {
                    ans+=a[1];
                    res-=x[1]-p;

                    p=1;
                }
                else {cout<<ans<<" ";continue;}
            }

            bool fang=1;
            ll t1=0;
            while(1)
            {
                t1++;
                if(t1>=N+1) break;
                while(fang)
                {
                    if(p==n) break;
                    if(res>=x[p+1]-x[p])
                    {
                        res-=x[p+1]-x[p];
                        if(a[p+1]<=ans)
                        {
                            if(!beat1[p+1]) ans+=a[p+1];
                            beat1[p+1]=1;
                            p=p+1;
                            if(p==n) break;
                        }
                        else fang=0;
                    }
                    else break;
                }
                while(!fang)
                {
                    if(p==1) break;
                    if(res>=x[p]-x[p-1])
                    {
                        res-=x[p]-x[p-1];
                        if(a[p-1]<=ans)
                        {
                            if(!beat1[p-1]) ans+=a[p-1];
                            beat1[p-1]=1;
                            p=p-1;
                            if(p==1) break;
                        }
                        else fang=1;

                    }
                    else break;
                }
                if(fang&&(p>=n||res<x[p+1]-x[p])) break;
                if(!fang&&(p<=1||res<x[p]-x[p-1])) break;
                if(res<=0) break;
                //if(fang) cout<<x[5]-x[4]<<endl;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }

    return 0;
}

