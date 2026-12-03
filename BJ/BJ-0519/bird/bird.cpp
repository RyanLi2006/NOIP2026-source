#include<iostream>
#include<cstring>
#include<map>
using namespace std;
const int mod=1e9+7,mod1=1e9+7,mod2=1e9+9,base=171;
int n,p,a[5010],b[5010];
long long pow[25000010],ans;
map<pair<int,int>,bool> mp;
void dfs(int step)
{
    if(step>6)
    {
        long long sum1=0,sum2=0;
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            sum+=b[i];
            sum1=(sum1*base%mod1+b[i])%mod1;
            sum2=(sum2*base%mod2+b[i])%mod2;
        }
        if(!mp[{sum1,sum2}])
        {
            ans=(ans+pow[sum])%mod;
            mp[{sum1,sum2}]=1;
        }
        return;
    }
    dfs(step+1);
    int c[10];
    for(int j=1;j<=n;j++) c[j]=b[j];
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                for(int j=l;j<=r;j++) b[j]=i;
                dfs(step+1);
                for(int j=l;j<=r;j++) b[j]=c[j];
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        mp.clear();
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            b[i]=a[i];
        }
        pow[0]=1;
        for(int i=1;i<=n*n;i++) pow[i]=pow[i-1]*p%mod;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
