#include <bits/stdc++.h>
#define N 5005
#define mod 1000000007
#define int long long
using namespace std;
int C,T,n,p,ans,s[N];
vector<int>a;
map<vector<int>,bool>b;
int qpow(int x,int k)
{
    int res=1;
    while(k)
    {
        if(k&1)res=res*x%mod;
        x=x*x%mod,k>>=1;
    }return res;
}
int sum(vector<int>t)
{
    int res=0;
    for(int i=1;i<=n;i++)res=(res+t[i])%mod;
    return res;
}
void dfs(vector<int>t)
{
    vector<int>tar;
    for(int i=1;i<=n;i++)
    {
        for(int le=1;le<=i;le++)
        {
            for(int ri=i;ri<=n;ri++)
            {
                tar=t;if(le==ri&&le==i)continue;
                for(int j=le;j<=ri;j++)tar[j]=i;
                if(b[tar])continue;
                b[tar]=true,ans=(ans+qpow(p,sum(tar)))%mod,dfs(tar);
            }
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;a.clear(),a.push_back(-1);
        for(int i=1;i<=n;i++)
        {
            int x;cin>>x;
            a.push_back(x);
        }b.clear();
        ans=qpow(p,sum(a)),b[a]=true,dfs(a);
        cout<<ans<<"\n";
    }
    return 0;
}
