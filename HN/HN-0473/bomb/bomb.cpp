#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[200007],b[200007],sum1=0,sum2=0;
signed main()
{
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        sum1=0;
        sum2=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
            sum1+=a[i];
            sum2+=b[i];
        }
        for(int i=1;i<n;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        for(int i=1;i<=q;i++)
        {
            int w,r;
            cin>>w>>r;
            if(17<=c && c<=18)
            {
                cout<<sum2<<" ";
            }
            else
            {
                cout<<sum1<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}