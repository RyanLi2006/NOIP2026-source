#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N];
bool f[N];
ll dfs(ll b,ll y,ll z,bool to,int l,int r,bool fl)
{
    if(z<=0||(!l&&!to)||(r==n+1&&to))
    {
        return b;
    }
    if(to)
    {
        if(z<x[r]-y)
        {
            return b;
        }
        if(a[r]<=b)
        {
            if(!f[r])
            {
                f[r]=1;
                b+=a[r];
            }
            return dfs(b,x[r],z-(x[r]-y),1,l,r+1,0);
        }
        else
        {
            if(fl||z<y-x[l])
            {
                return b;
            }
            if(a[l]<=b)
            {
                if(!f[l])
                {
                    f[l]=1;
                    b+=a[l];
                }
                return dfs(b,x[l],z-(y-x[l]),0,l-1,r,1);
            }
            return b;
        }
    }
    if(z<y-x[l])
    {
        return b;
    }
    if(a[l]<=b)
    {
        if(!f[l])
        {
            f[l]=1;
            b+=a[l];
        }
        return dfs(b,x[l],z-(y-x[l]),0,l-1,r,0);
    }
    if(fl||z<x[r]-y)
    {
        return b;
    }
    if(a[r]<=b)
    {
        if(!f[r])
        {
            f[r]=1;
            b+=a[r];
        }
        return dfs(b,x[r],z-(x[r]-y),1,l,r+1,1);
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            f[i]=0;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            ll b,y,z;
            int ly=0,ry=n+1;
            cin>>b>>y>>z;
            int l=1,r=n;
            while(l<=r)
            {
                int m=l+r>>1;
                if(x[m]<y)
                {
                    ly=m;
                    l=m+1;
                }
                else
                {
                    ry=m;
                    r=m-1;
                }
            }
            cout<<dfs(b,y,z,1,ly,ry,0)<<" ";
        }
        cout<<endl;
    }
    return 0;
}
