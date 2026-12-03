#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[200005],b[200005];
int A[200005],B[200005];
int u[200005],v[200005];
int w,r;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<=n;i++)
            cin>>u[i]>>v[i];
        while(q--)
        {
            for(int i=1;i<=n;i++)
            {
                A[i]=a[i];
                B[i]=b[i];
            }
            cin>>w>>r;
            int k=0,ans=1000000005;
            int sum[200005];
            for(int i=1;i<=n;i++)
            {
                int cnt=0;
                if(cnt<w)
                {
                    A[i]=0;
                    cnt++;
                }
                for(int j=i+1;j<=n;j++)
                {
                    if(A[j]!=0)
                        k++;
                }
                if(k>=2)
                    sum[i]=min(A[i+1]+A[i+2]+A[i+2],B[i+1]);
                else if(k==1)
                    sum[i]=min(A[i+1]+A[i+2],B[i+1]);
                else if(k==0)
                    sum[i]=min(A[i+1],B[i+1]);
            }
            for(int i=1;i<=n;i++)
                ans=max(ans,sum[i]);
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//da biao guo yang li , bao li chu qi ji
//RP++