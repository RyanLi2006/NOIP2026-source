#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5145],ans,s[25],y=0,ss[11414];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int o=1;o<=t;o++)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]==0) y++;
        }
        if(n==1)
        {
            s[1]=0;
            s[2]=a[1];
            ans=1+pow(p,s[2]);
        }
        if(n==2)
        {
            s[1]=a[1]+a[2];
            s[2]=a[1]+a[1];
            s[3]=a[2]+a[2];
            ans=pow(p,s[1])+pow(p,s[2]),pow(p,s[3]);
        }
        int x=pow(n,n)-n*n+1;
        if(n>=3) ans=pow(p,x);
        ans%=1000000007;
        ss[0]=1;
        ss[1]=p;
        if(y==n)
        {
            for(int i=2;i<=n;i++)
            {
                ss[i]=ss[i-1]*p;
                ans+=ss[i];
            }
        ans+=p;
        ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
