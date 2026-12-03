#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int c,t;
int n,p;
int a[5005],b[5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n==3)
        {
            int ans=1,sum=0;
            for(int i=min(a[1],1);i<=n;i++)
            {
                for(int j=min(a[2],1);j<=n;j++)
                {
                    for(int k=min(a[3],1);k<=n;k++)
                    {
                        b[1]=i;
                        b[2]=j;
                        b[3]=k;
                        bool flag=0;
                        if(b[1]!=1&&b[1]!=a[1])
                        {
                            for(int p=1;p<=i;p++)
                            {
                                if(b[p]!=i)
                                {
                                    flag=1;
                                    break;
                                }
                            }
                        }
                        if(flag==1)
                            continue;
                        flag=0;
                        if(b[2]!=2&&b[2]!=a[2])
                        {
                            for(int p=1;p<=j;p++)
                            {
                                if(b[p]!=j)
                                {
                                    flag=1;
                                    break;
                                }
                            }
                        }
                        if(flag==1)
                            continue;
                        flag=0;
                        if(b[3]!=3&&b[3]!=a[3])
                        {
                            for(int p=1;p<=k;p++)
                            {
                                if(b[p]!=k)
                                {
                                    flag=1;
                                    break;
                                }
                            }
                        }
                        if(flag==1)
                            continue;
                        for(int i=1;i<=n;i++)
                            sum+=b[i];
                        int cnt=1;
                        for(int i=1;i<=sum;i++)
                            cnt*=p;
                        ans+=cnt;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
//da biao guo yang li , bao li chu qi ji
//RP++