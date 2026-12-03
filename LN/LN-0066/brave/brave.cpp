#include<bits/stdc++.h>
using namespace std;
struct node
{
    long long x,z;
};
node a[500009];
long long b,y,r;
long long ans=0;
int n;
long long s[500009];
bool vis[500009];
void dfs(int st,int l,int op,long long t)
{
    for(int i=l;i<=n&&i>0;i+=op)
    {
        t+=abs(a[i].x-st);
        if(t>r||s[i]-s[st-1]>ans)
        {
            ans+=s[i-1]-s[st-1];
            if(t>r) return;
            dfs(a[i].x,i,-op,t);
            break;
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int q;
        cin>>n>>q;
        memset(s,0,sizeof(s));
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].z;
            s[i]=s[i-1]+a[i].z;
        }
        for(int i=1;i<=n;i++) cin>>a[i].x;
        while(q--)
        {
            cin>>b>>y>>r;
            if(y<=a[1].x)
            {
                long long t=0;
                for(int i=1;i<=n;i++)
                {
                    t=a[i].x-y;
                    if(t>r) break;
                    if(a[i].z<=b)
                    {
                        b+=a[i].z;
                    }
                    else break;
                }
                cout<<b<<" ";
                continue;
            }
            int lef=1,rig=n;
            for(;lef<rig;)
            {
                int mid=(lef+rig)/2;
                if(a[mid].x<y) lef=mid+1;
                else r=mid;
            }
            if(a[lef].x<b)
            {
                cout<<b<<" ";
                continue;
            }
            ans=b;
            //cout<<lef<<" ";
            dfs(y,lef,1,0);
            cout<<ans<<" ";
        }
        cout<<'\n';
    }
    return 0;
}

