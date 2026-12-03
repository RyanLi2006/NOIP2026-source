#include<bits/stdc++.h>
using namespace std;
#define ll long long
int att[500005],x[500005];
int b[500005],a[500005];
bool vis[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int s,t;
    cin>>s>>t;
    if(s>=15&&s<=17)
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>att[i];
                b[i]=max(b[i-1],att[i]-a[i-1]);
                a[i]=a[i-1]+att[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>x[i];
            }
            while(q--)
            {
                int B,y,r;
                cin>>B>>y>>r;
                int Q=upper_bound(b+1,b+1+n,B)-b;
                if(x[Q]-y>r)
                {
                    for(int i=Q;i>=1;i--)
                    {
                        if(x[Q]-y<=r)
                        {
                            B+=a[i];
                            break;
                        }
                    }
                }
                else{
                    for(int i=Q;i<=n;i++)
                    {
                        if(x[Q]-y>r)
                        {
                            B+=a[i-1];
                            break;
                        }
                    }
                }
                cout<<B<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>att[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)
            {
                vis[i]=0;
            }
            int Q=upper_bound(x+1,x+1+n,y)-x;
            int tim=0;
            for(int i=Q,j=1;(i>=1)&&(i<=n);i+=j)
            {
                if(vis[i])
                {
                    continue;
                }
                tim+=abs(x[i]-y);
                y=x[i];
                if(tim>r)
                {
                    break;
                }
                if(att[i]>b)
                {
                    j=-j;
                    if(att[i+j]>b)
                    {
                        break;
                    }
                }
                else{
                    b+=att[i];
                    vis[i]=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
