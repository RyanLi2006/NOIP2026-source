#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int n,p,a,ans=1;
        cin>>n>>p;
        for(int j=1;j<=n;j++)
        {
            cin>>a;
        }
        for(int j=1;j<=n/2;j++)
        {
            int sum=1;
            for(int z=1;z<=j;z++)
            {
                sum*=p;
            }
            ans+=sum*j;
        }
        for(int j=n/2+1;j<=n;j++)
        {
            int sum=1;
            for(int z=1;z<=n-j+1;z++)
            {
                sum*=p;
            }
            ans+=sum*j;
        }
        cout<<ans<<endl;
    }
    return 0;
}
