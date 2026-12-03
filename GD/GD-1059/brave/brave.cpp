#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e5+5,inf=1e18;
long long C,T,n,q,a[maxn],w[maxn],s[maxn];
struct xxx{long long x,y;};
vector<xxx> l[maxn],r[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>w[i];
        }
        w[0]=-inf,w[n+1]=inf;
        l[0].push_back((xxx){0,0});
        for(int i=1;i<=n;i++)
        {
            l[i].push_back((xxx){0,i});
            l[i].push_back((xxx){a[i],i-1});
            for(xxx o:l[i-1])
            {
                if(o.x<=a[i]*2)l[i].back().y=o.y;
                else l[i].push_back({o.x-a[i],o.y});
            }
        }
        r[n+1].push_back((xxx){0,n+1});
        for(int i=n;i>=1;i--)
        {
            r[i].push_back((xxx){0,i});
            r[i].push_back((xxx){a[i],i+1});
            for(xxx o:r[i+1])
            {
                if(o.x<=a[i]*2)r[i].back().y=o.y;
                else r[i].push_back({o.x-a[i],o.y});
            }
        }
        while(q--)
        {
            long long x,y,t,nw,ll,rr,ls=0,rs=0,i=0,j=0;
            cin>>x>>y>>t;
            nw=y,y=upper_bound(w+1,w+n+1,y)-w-1,ll=y+1,rr=y;
            while(t)
            {
                int z=0;
                while(j+1<r[y+1].size()&&r[y+1][j+1].x<=x+ls)j++,z=1;
                if(t<=w[r[y+1][j].y]-nw)
                {
                     int ww=upper_bound(w+1,w+n+1,t+nw)-w-1;
                     if(ww==r[y+1][j].y)ww--;
                     if(ww>rr)rs+=s[ww]-s[rr];
                     t=0;
                    break;
                }
                else t-=w[r[y+1][j].y]-nw,nw=w[r[y+1][j].y],rs+=s[r[y+1][j].y-1]-s[rr],rr=r[y+1][j].y-1;
                while(i+1<l[y].size()&&l[y][i+1].x<=x+rs)i++,z=1;
                if(t<=nw-w[l[y][i].y])
                {
                     int ww=lower_bound(w+1,w+n+1,nw-t)-w;
                     if(ww==l[y][i].y)ww++;
                     if(ww<ll)ls+=s[ll-1]-s[ww-1];
                     t=0;
                    break;
                }
                else t-=nw-w[l[y][i].y],nw=w[l[y][i].y],ls+=s[ll-1]-s[l[y][i].y],ll=l[y][i].y+1;
                if(!z)break;
            }
            cout<<x+ls+rs<<" ";
        }
        cout<<"\n";
        for(int i=0;i<=n+1;i++)l[i].clear(),r[i].clear();
    }
    return 0;
}
