#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int C,T,n,p,a[100005],ans,b[100005];
bool b2[100005];
int kpow(int aa,int bb)
{
    int num=1;
    while(bb)
    {
        if(bb&1)
        {
            num=num*aa%mod;
        }
        bb>>=1;
        aa=aa*aa%mod;
    }
    return num;
}
bool check()
{
    for(int i=1;i<=n;i++)
    {
        if(a[i]!=0&&b[i]==0)
        {
            return 0;
        }
        for(int j=i+1;j<=n;j++)
        {
            if(i!=j)
            {
                if(b[i]>=j&&b[j]<=i)
                {
                    if(a[i]==b[i]&&a[j]==b[j])
                    {
                        for(int k=1;k<=n;k++)
                        {
                            if(k==i||k==j)
                            {
                                continue;
                            }
                            if((b[k]==i&&a[k]!=i)||(b[k]==j&&a[k]!=j))
                            {
                                return 0;
                            }
                        }
                    }
                    else
                    {
                        return 0;
                    }

                }
            }
        }
    }
    return 1;
}
void dfs(int x)
{
    if(x>n)
    {
        if(check())
        {
            int cnt=0;
            for(int i=1;i<=n;i++)
            {
                cnt+=b[i];
            }
            ans+=kpow(p,cnt);
            ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        b[x]=i;
        b2[x]=1;
        dfs(x+1);
        b2[x]=0;
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            b2[i]=0;
            b[i]=0;
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
