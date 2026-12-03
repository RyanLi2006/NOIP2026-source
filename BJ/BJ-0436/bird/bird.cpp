#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,pw[5010];
int a[5010];
queue<vector<int>> q;
map<vector<int>,bool> vis;
int dp[110][110][110];
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>n>>p;
        pw[0]=1; for(int i=1; i<=n+5; ++i) pw[i]=pw[i-1]*p%mod;
        for(int i=1; i<=n; ++i) cin>>a[i];
        if(n<=16)
        {
            vis.clear();
            vector<int> vec;
            for(int i=1; i<=n; ++i) vec.push_back(a[i]);
            q.push(vec),vis[vec]=1;
            int ans=0;
            while(!q.empty())
            {
                vector<int> frn=q.front(); q.pop();
                int sum=1;
                for(int i=1; i<=n; ++i) sum=sum*pw[frn[i-1]]%mod;
                ans=(ans+sum)%mod;
                for(int i=1; i<=n; ++i)
                {
                    for(int l=1; l<=i; ++l)
                    {
                        for(int r=i; r<=n; ++r)
                        {
                            vector<int> gt=frn;
                            for(int j=l; j<=r; ++j) gt[j-1]=i;
                            if(!vis[gt]) q.push(gt),vis[gt]=1;
                        }
                    }
                }
            }
            cout<<ans<<'\n';
        }
        else
        {
            for(int i=0; i<=n+1; ++i)
            {
                for(int j=0; j<i; ++j)
                {
                    for(int k=0; k<=n; ++k) dp[i][j][k]=1;
                }
            }
            for(int len=1; len<=n; ++len)
            {
                for(int l=1; l<=n-len+1; ++l)
                {
                    int r=l+len-1;
                    if(len==1)
                    {
                        int sum=0;
                        for(int i=0; i<=n; ++i) dp[l][r][i]=(pw[i]+(i==l?0:pw[l]))%mod;
                    }
                    else
                    {
                        for(int i=0; i<=n; ++i)
                        {
                            dp[l][r][i]=pw[i*(r-l+1)];
                            for(int ll=l; ll<=r; ++ll)
                            {
                                for(int rr=ll; rr<=r; ++rr)
                                {
                                    for(int x=ll; x<=rr; ++x)
                                    {
                                        if(x==i) continue;
                                        dp[l][r][i]=(dp[l][r][i]+pw[i*(ll-l)]*pw[x]%mod*(ll==rr?1:pw[x])%mod*dp[ll+1][rr-1][x]%mod*dp[rr+1][r][i])%mod;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            cout<<dp[1][n][0]<<'\n';
        }
    }
    return 0;
}
