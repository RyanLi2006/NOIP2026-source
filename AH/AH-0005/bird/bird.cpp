#include<bits/stdc++.h>
using namespace std;
const long long M=1000000007;
int n;
long long P;
int a[5005];
long long pwP[5005];
long long dp[25][100005];
long long san[25];
long long solve(int N)
{
    memset(dp,0,sizeof(dp));
    dp[0][0]=1;
    for(int i=1;i<=N;i++)
    {
        int ls=1,lsbt=0;
        for(int bm=0;bm<(1<<N);bm++)
        {
            if(__builtin_popcount(bm)!=(i-1))
                continue;
            for(int j=0;j<(1<<N);j++)
                if(!(bm&(1<<j)))
                {
                    ls=i-j,lsbt=j;
                    break;
                }
            for(int j=ls;j<=i;j++)
                dp[i][bm^(1<<lsbt)]+=dp[i-1][bm]*pwP[j]%M;
            for(int j=i+1;j<=N;j++)
            {
                int g=(bm^(1<<lsbt));
                //cout<<g<<' ';
                int qlf=j-i,qpt;
                for(int k=0;k<N;k++)
                    if(!(g&(1<<k)))
                    {
                        qlf--;
                        if(!qlf)
                        {
                            qpt=k;
                            break;
                        }
                    }
                for(int k=0;k<=qpt;k++)
                {
                    if(k>=j-i)
                        g|=(1<<k);
                    else
                        g&=(~(1<<k));
                }
                //cout<<qpt<<' '<<i<<' '<<bm<<' '<<j<<' '<<g<<'\n';
                dp[i][g]+=dp[i-1][bm]*pwP[j]%M;
            }
        }
        for(int bm=0;bm<(1<<N);bm++)
            dp[i][bm]%=M;
        for(int bm=0;bm<(1<<N);bm++)
        {
            if(__builtin_popcount(bm)!=(i))
                continue;
            //cout<<i<<' '<<bm<<' '<<dp[i][bm]<<'\n';
        }
    }
    //cout<<'\n';
    return dp[N][(1<<N)-1];
}
int vis[25];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--)
    {
        cin>>n>>P;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        pwP[0]=1;
        for(int i=1;i<=n*n;i++)
            pwP[i]=pwP[i-1]*P%M;
        for(int i=0;i<=n;i++)
            san[i]=solve(i);
        long long ans=0;
        //for(int i=0;i<=n;i++)
            //cout<<san[i]<<' ';cout<<'\n';
        for(int bm=0;bm<(1<<n);bm++)
        {
            for(int i=1;i<=n;i++)
                vis[i]=0;
            for(int i=1;i<=n;i++)
            {
                if(!(bm&(1<<(i-1))))
                    continue;
                if(a[i]==0)
                    vis[i]=1;
                for(int j=i+1;j<=n;j++)
                {
                    if(!(bm&(1<<(j-1))))
                        continue;
                    if((a[i]==0 || a[i]>=j) && (a[j]==0 || a[j]<=i))
                        vis[i]=vis[j]=1;
                }
            }
            while(1)
            {
                int cnt=0;
                for(int i=1;i<=n;i++)
                {
                    if((bm&(1<<(i-1))) && !vis[i])
                    {
                        if(a[i]<i)
                        {
                            for(int j=a[i];j<=i-1;j++)
                                if(vis[j])
                                    vis[i]=2,cnt++;
                        }
                        else
                        {
                            for(int j=i+1;j<=a[i];j++)
                                if(vis[j])
                                    vis[i]=2,cnt++;
                        }
                    }
                }
                if(!cnt)
                    break;
            }
            bool flag=1;
            for(int i=1;i<=n;i++)
                if((bm&(1<<(i-1))) && !vis[i])
                    flag=0;
            if(flag)
            {
                //cout<<bm<<' ';
                long long res=1;
                int lst=0;
                for(int i=1;i<=n;i++)
                {
                    if(bm&(1<<(i-1)))
                    {
                        res=res*pwP[a[i]]%M;
                        lst=i;
                    }
                    if(i==n || bm&(1<<i))
                        res=res*pwP[(i-lst)*lst]%M*san[i-lst]%M;
                }//cout<<'\n';
                ans=(ans+res)%M;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
