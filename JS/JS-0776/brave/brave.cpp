#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        long long a[500005],x[500005];
        x[0]=INT_MIN;
        x[n+1]=INT_MAX;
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
            long long b,y,t;
            cin>>b>>y>>t;
            long long l=n,r=n+1;
            bool f=1;
            for(int i=1;i<=n;i++)
            {
                if(y<x[i])
                {
                    l=i-1;
                    r=i;
                    break;
                }
            }
            while(!(f&&r==n+1||!f&&l==0||t<=0||a[l]>b&&a[r]>b))
            {
                if(f)
                {
                    t-=x[r]-y;
                    y=x[r];
                    if(b>=a[r])
                    {
                        if(t>=0)
                        {
                            b+=a[r];
                        }
                        r++;

                    }else f=0;
                }else
                {
                    t-=y-x[l];
                    y=x[l];
                    if(b>=a[l])
                    {
                        if(t>=0)
                        {
                            b+=a[l];
                        }
                        l--;
                    }else f=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
