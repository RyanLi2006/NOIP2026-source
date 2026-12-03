#include<bits/stdc++.h>
using namespace std;
int a[1000010],dp[82][82][82*82];
const int mod=1e9+7;
int qw(int t,int k)
{
    int da=1;
    while(k)
    {
        if(k&1)
        {
            da*=t;
            if(da>=mod) da%=mod;
        }
        t*=t;
        if(t>=mod) t%=mod;
        k>>=1;
    }
    return da;
}
// set<pair<int,pair<int,int> > > s[81][81][81*81];
int main()
{
    // cout<<81*81*81*81;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int i,j,k;
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,p;
        cin>>n>>p;
        for(i=1;i<=n;i++) cin>>a[i];
        for(i=0;i<=n+1;i++) for(j=0;j<=n+1;j++) for(k=0;k<=n*n+1;k++) dp[i][j][k]=0;
        dp[0][1][0]=1;
        for(i=0;i<n;i++)
        {
            for(j=1;j<=n;j++) for(k=0;k<=n*n;k++)
            {
                for(int o=j;o<=n;o++)
                {
                    if(k+o<=n*n)
                    {
                        // if(dp[i][j][k]) s[i+1][min(i+2,o)][k+o].insert({i,{j,k}});
                        dp[i+1][min(i+2,o)][k+o]+=dp[i][j][k];
                        if(dp[i+1][min(i+2,o)][k+o]>=mod) dp[i+1][min(i+2,o)][k+o]%=mod;
                    }
                    else break;
                }
                if(a[i+1]<j)
                {
                    int o=a[i+1];
                    if(k+o<=n*n)
                    {
                        // if(dp[i][j][k]) s[i+1][i+2][k+o].insert({i,{j,k}});
                        dp[i+1][i+2][k+o]+=dp[i][j][k];
                        if(dp[i+1][i+2][k+o]>=mod) dp[i+1][i+2][k+o]%=mod;
                    }
                }
            }
        }
        // cout<<dp[3][4][2]<<"\n";
        int da=0;
        for(j=0;j<=n;j++) for(k=0;k<=n*n;k++)
        {
            // if(dp[n][j][k]) cout<<j<<" "<<k<<"|"<<dp[n][j][k]<<"*\n";
            da+=qw(p,k)*dp[n][j][k];
            if(da>=mod) da%=mod;
        }
        // for(j=1;j<=n+1;j++) for(k=0;k<=n*n;k++)
        // {
        //     if(dp[n-1][j][k])
        //     {
        //         cout<<j<<" "<<k<<"|"<<dp[n-1][j][k]<<"*\n";
        //         // for(pair<int,pair<int,int> > op:s[n-1][j][k]) cout<<"|"<<op.first<<" "<<op.second.first<<" "<<op.second.second<<"|"; cout<<"\n";
        //     }
        //     da+=qw(p,k)*dp[n][j][k];
        //     if(da>=mod) da%=mod;
        // }
        cout<<da<<"\n";
    }
}