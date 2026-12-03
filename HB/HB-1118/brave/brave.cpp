#include<bits/stdc++.h>
using namespace std;
int a[3005],x[3005],b[3005],y[3005],r[3005],x2[3005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int i=1;i<=q;i++)
        {
            cin>>b[i]>>y[i]>>r[i];
        }
        int k=0;
        while(q--)
        {
            k++;
            int now=y[k],all=b[k];
            while(true)
            {
                int i=lower_bound(x+1,x+n+1,now)-x;
                if(x[i]-now<=r[k])
                {
                    now=x[i];
                    all+=a[i];
                    r[k]-=x[i]-now;
                }
                else
                {
                    break;
                }
            }
            cout<<all<<" ";
        }
        cout<<endl;
    }
    return 0;
}
