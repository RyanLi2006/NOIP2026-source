#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
int n,q;
int a[500010],x[500010];
ll sum[500010];
bool vis[500010];
ll solve(int b,int y,int r)
{
    memset(vis,0,sizeof(vis));
    if(y>x[n]) return b;
    int rpos=upper_bound(x+1,x+n+1,y)-x;
    //cout<<rpos<<" ";
    ll ans=b,step=0;
    bool flag=0;
    int pos=rpos;
    step=x[pos]-y;
    if(step>r) return ans;
    if(ans>=a[pos])
    {
        ans+=a[pos];
        vis[pos]=1;
    }
    else
    {
        flag=1;
    }
    while(step<=r)
    {
        for(int i=pos+1;i<=n;i++)
        {
            if(flag)
            {
                flag=0;
                break;
            }
            step+=x[i]-x[pos];
            if(step>r) return ans;
            pos=i;
            if(ans>=a[i])
            {
                if(!vis[i])
                {
                    ans+=a[i];
                    vis[i]=1;
                }
            }
            else break;
        }
        if(pos>=n&&ans>=a[pos]) return ans;
        for(int i=pos-1;i>=1;i--)
        {
            step+=x[pos]-x[i];
            if(step>r) return ans;
            pos=i;
            if(ans>=a[i])
            {
                if(!vis[i])
                {
                    ans+=a[i];
                    vis[i]=1;
                }
            }
            else break;
        }
        if(pos<=1&&ans>=a[pos]) return ans;
    }
    return ans;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            cout<<solve(b,y,r)<<" ";
        }
        cout<<endl;
    }
    return 0;
}
