#include<bits/stdc++.h>
const int mod=1e9+7;
using namespace std;
long long p[5005][5005],pl[5005][5005],pr[5005][5005],plr[5005][5005],ans[5005][5005],ex[5005][5005],a[5005];
long long q_p(long long a,int b)
{
    long long ans=1;
    while(b)
    {
        if(b&1) ans=ans*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ans;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n;
        long long b;
        cin>>n>>b;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int j=0;j<n;j++)
        {
            for(int i=1;i+j<=n;i++)
            {
                p[i][i+j]=ans[i][i+j]=pl[i][i+j]=pr[i][i+j]=plr[i][i+j]=0;
                if(i==i+j)
                {
                    int tmp[5],cnt=0;
                    tmp[++cnt]=a[i];
                    tmp[++cnt]=i;
                    sort(tmp+1,tmp+cnt+1);
                    for(int k=1;k<=cnt;k++)
                    {
                        if(k>1&&tmp[k]==tmp[k-1]) continue;
                        p[i][i]++;
                        ans[i][i]+=q_p(b,tmp[k]);
                        ans[i][i]%=mod;
                        pl[i][i]=pr[i][i]=p[i][i];
                        if(i>1&&a[i-1]==i-1&&a[i-1]!=a[i]) pl[i][i]++,plr[i][i]++;
                        if(i<n&&a[i+1]==i+1&&a[i+1]!=a[i]) pr[i][i]++,plr[i][i]++;
                    }
                }
                else
                {
                    for(int c1=i;c1<=i+j;c1++)
                    {
                        if(c1==i)
                        {
                            pl[i][i+j]-=(pl[c1+1][i+j]-2);
                            pl[i][i+j]%=mod;
                            pr[i][i+j]-=(plr[c1+1][i+j]-2);
                            pr[i][i+j]%=mod;
                            plr[i][i+j]-=(plr[c1+1][i+j]-2);
                            plr[i][i+j]%=mod;
                            p[i][i+j]-=(pl[c1+1][i+j]-2);
                            p[i][i+j]%=mod;
                        }
                        else if(c1==i+j)
                        {
                            pl[i][i+j]+=(plr[i][c1-1]);
                            pl[i][i+j]%=mod;
                            pr[i][i+j]+=(pr[i][c1-1]);
                            pr[i][i+j]%=mod;
                            plr[i][i+j]+=(plr[i][c1-1]);
                            plr[i][i+j]%=mod;
                            p[i][i+j]+=(pr[i][c1-1]);
                            p[i][i+j]%=mod;
                        }
                        else
                        {
                            pl[i][i+j]-=(plr[i][c1-1])*(pl[c1+1][i+j]-2);
                            pl[i][i+j]%=mod;
                            pr[i][i+j]-=(pr[i][c1-1])*(plr[c1+1][i+j]-2);
                            pr[i][i+j]%=mod;
                            plr[i][i+j]-=(plr[i][c1-1])*(plr[c1+1][i+j]-2);
                            plr[i][i+j]%=mod;
                            p[i][i+j]-=(pr[i][c1-1])*(pl[c1+1][i+j]-2);
                            p[i][i+j]%=mod;
                        }
                    }
                    pl[i][i+j]++;
                    pr[i][i+j]++;
                    plr[i][i+j]++;
                    p[i][i+j]++;
                }
            }
        }
        cout<<p[1][n]<<"\n";
    }
    return 0;
}
