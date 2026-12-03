#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp(a,b) make_pair(a,b)

using namespace std;

const int N=300,mod=1e9+7;

unordered_set<int> Set;

int qmi(int b,int a)
{
    int res=1;
    while(a)
    {
        if(a&1)
            res=res*b%mod;
        b=b*b%mod;
        a>>=1;
    }
    return res;
}

int c,t,ans;
int n,p;
int a[N],b[N];
int sg[N];

pii calc()
{
  /*  for(int i=1;i<=n;i++)
        cout<<b[i]<<" ";
    cout<<endl;*/
    int sum=0,res=0;
    for(int i=1;i<=n;i++)
        sum=sum*10+b[i],res+=b[i];
    return mp(sum,res);
}

int k[N];
pii op[N];

void dfs(int x)
{
    if(x>n*n)
    {
        for(int i=1;i<=n;i++)   b[i]=a[i];
        for(int i=1;i<=n*n;i++)
        {
            auto tp=op[i];
            if(k[i]==0) continue;
            for(int j=tp.fi;j<=tp.se;j++)
                    b[j]=k[i];
        }
        auto x0=calc();
        if(Set.find(x0.fi)==Set.end())
        {
            Set.insert(x0.fi);
            ans+=qmi(p,x0.se);
            ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        k[x]=i;
        for(int j=1;j<=i;j++)
            for(int k=i;k<=n;k++)
                op[x]=mp(j,k);
        dfs(x+1);
    }

}

void work()
{
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++)   cin>>a[i];
    dfs(1);
    cout<<ans<<endl;
}

signed main()
{
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)  work();
    return 0;
}
/*
0 1
2 2
1 2
*/
