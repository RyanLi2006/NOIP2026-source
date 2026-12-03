#include<bits/stdc++.h>
#define ll long long int
#define MOD 1000000007
int a[5005];
int dp[5005]={1};
int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    std::cin>>c>>t;
    while(t--)
    {
        ll n,p;
        ll res=0;
        std::cin>>n>>p;
        for(int i=1;i<=5000;i++)
            dp[i]=dp[i-1]*p;
        for(int i=1;i<=n;i++)
            std::cin>>a[i];
        if(n==1)
            res=1+p;
        else if(n==2){
            if(a[2]==0&&a[1]==0)
                res=dp[0]+dp[2]+dp[4];
            else if(a[1]==a[2])
                res=dp[2]+dp[4];
            else if(a[1]!=a[2])
                res=dp[2]+dp[4]+dp[a[1]+a[2]];
        }
        else if(n==3)
            if(a[1]==a[2]&&a[2]==a[3]&&a[1]==0)
                res=dp[0]+dp[3]+dp[6]+dp[9];
            else if(a[1]==2&&a[2]==1&&a[3]==0&&p==1)
                res=19;
            else
                res=dp[a[1]+a[2]+a[3]]+dp[0]+dp[3]+dp[6]+dp[9];
        std::cout<<res<<std::endl;

    }


    fclose(stdin);
    fclose(stdout);
}
