#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t,n,q;
ll a[500010],x[500010];
ll b,y,r;
bool vis[500010];

void dfs1(int i,int j,int dir)
{
    if(dir==1)
    {
        if(j==n+1)return;
        if(x[j]-y>r)return;
        r-=x[j]-y;
        y=x[j];
        if(b>=a[j])
        {
            b+=a[j];
            dfs1(i,j+1,1);
        }
        else
        {
            if(vis[j])return;
            vis[j]=1;
            dfs1(i,j,-1);
            vis[j]=0;
        }
    }
    else
    {
        if(i==0)return;
        if(y-x[i]>r)return;
        r-=y-x[i];
        y=x[i];
        if(b>=a[i])
        {
            b+=a[i];
            dfs1(i-1,j,-1);
        }
        else
        {
            if(vis[i])return;
            vis[i]=1;
            dfs1(i,j,1);
            vis[i]=0;
        }
    }
}

// ll summ;
// vector<pair<ll,ll> >anss;

// void dfs2(int i,int j,int dir)
// {
//     if(dir==1)
//     {
//         if(j==n+1)return;
//         summ+=x[j]-y;
//         y=x[j];
//         if(b>=a[j])
//         {
//             b+=a[j];
//             anss.push_back({summ,b});
//             dfs2(i,j+1,1);
//         }
//         else
//         {
//             if(vis[j])return;
//             vis[j]=1;
//             dfs2(i,j,-1);
//             vis[j]=0;
//         }
//     }
//     else
//     {
//         if(i==0)return;
//         summ+=y-x[i];
//         y=x[i];
//         if(b>=a[i])
//         {
//             b+=a[i];
//             anss.push_back({summ,b});
//             dfs2(i-1,j,-1);
//         }
//         else
//         {
//             if(vis[i])return;
//             vis[i]=1;
//             dfs2(i,j,1);
//             vis[i]=0;
//         }
//     }
// }

ll sum[500010],mx[500010];

void solveC()
{
    sum[0]=0,mx[0]=0;
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)
        mx[i]=max(mx[i-1],a[i]-sum[i-1]);
    while(q--)
    {
        cin >> b >> y >> r;
        int i=upper_bound(mx+1,mx+n+1,b)-mx-1;
        int j=upper_bound(x+1,x+n+1,y+r)-x-1;
        cout << b+sum[min(i,j)];
        if(q!=0)cout << ' ';
    }
    cout << '\n';
}

// void solveD()
// {
//     while(q--)
//     {
//         cin >> b >> y >> r;
//     }
// }

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
            cin >> a[i];
        for(int i=1;i<=n;i++)
            cin >> x[i];
        if(c>=15&&c<=17)
        {
            solveC();
            continue;
        }
        while(q--)
        {
            cin >> b >> y >> r;
            int i=lower_bound(x+1,x+n+1,y)-x-1;
            int j=i+1;
            // cout << i << " " << j << '\n';
            dfs1(i,j,1);
            cout << b;
            if(q!=0)cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}