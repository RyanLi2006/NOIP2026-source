#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int n,p;
long long powp[10005];
struct node
{
    int a[105];
}X;
long long ans=0;
map<string,int> mp;
int cnt[10005];
void dfs(node x)
{
    string s;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        s+=('0'+x.a[i]);
        sum+=x.a[i];
    }
    if(mp[s]!=0)
    {
        return ;
    }
    mp[s]=1;
    ans=(ans+powp[sum])%mod;
    cnt[sum]++;
    node t;
    for(int l=1;l<=n;l++)
    {
        for(int r=l;r<=n;r++)
        {
            for(int a=l;a<=r;a++)
            {
                for(int i=1;i<=n;i++)
                {
                    t.a[i]=x.a[i];
                }
                for(int i=l;i<=r;i++)
                {
                    t.a[i]=a;
                }
                dfs(t);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;
        powp[0]=1;
        for(int i=1;i<=n*n;i++)
        {
            powp[i]=powp[i-1]*p%mod;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>X.a[i];
        }
        ans=0;
        map<string,int>().swap(mp);
        dfs(X);
        cout<<ans<<"\n";
    }
    return 0;
}