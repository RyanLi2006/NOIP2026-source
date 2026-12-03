#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 0x3f3f3f3f3f;
const int N = 5e5+10;
int n,q,c,t;
int vis[N];
ll a[N],x[N],sf[N],sm[N];
ll calc(ll b,ll t)
{
    ll ret = 0;
    int l = 1,r = n,p1 = n+1;
    while(l<=r)
    {
        int mid = (l+r)>>1;
        if(sf[mid]>b)r = mid - 1,p1 = mid;
        else l = mid + 1;
    }
    int p2 = n+1;l = 1,r = n;
    while(l<=r)
    {
        int mid = (l+r)>>1;
        if(x[mid]-x[1]>t)r = mid - 1,p2 = mid;
        else l = mid + 1;
    }
    // cerr<<p1<<" "<<p2<<"\n";
    return b + sm[min(p1,p2)-1];
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i = 1;i<=n;i++)cin>>a[i];
        for(int i = 1;i<=n;i++)cin>>x[i];
        for(int i = 1;i<=n;i++)sf[i] = a[i]-sm[i-1],sm[i]=a[i]+sm[i-1];
        for(int i = 2;i<=n;i++)sf[i] = max(sf[i],sf[i-1]);
        // for(int i = 1;i<=n;i++)cout<<sf[i]<<" ";
        while(q--)
        {
            ll b,y,r;
            cin>>b>>y>>r;
            int c = lower_bound(x+1,x+1+n,y)-x;
            if(x[c]-y>r){cout<<b<<" ";continue;}
            r-=x[c]-y;
            if(c==1){cout<<calc(b,r)<<" ";continue;}
            int lb = c-1,rb = c;
            while(1)
            {
                int olb = lb,orb = rb;
                while(rb<=n&&x[rb]-x[c]<=r&&a[rb]<=b)b+=a[rb],rb++;
                if(rb>n||x[rb]-x[c]>r)break;
                r-=x[rb]-x[c],c = rb;
                while(lb&&x[c]-x[lb]<=r&&a[lb]<=b)b+=a[lb],lb--;
                if((!lb)||x[c]-x[lb]>r)break;
                r-=x[c]-x[lb],c = lb;
                if(olb==lb&&orb==rb)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

