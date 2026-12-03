#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

const int mod=1e9+7;

int c,t;
int n,p;
int a[5005];
int f[5005];
int ans;
vector<int> vec;
map<vector<int>,int> mp;

int fpow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)(ans*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}

void dfs(int pos,int pre)
{
    if(pos==n+1)
    {
        for(int i=pre+1;i<=n;i++)
        {
            f[i]=a[i];
        }
        int tot=0;
        vec.clear();
        for(int i=1;i<=n;i++)
        {
            vec.push_back(f[i]);
            tot+=f[i];
        }
        if(!mp[vec])(ans+=fpow(p,tot))%=mod;
        mp[vec]=1;
        return;
    }
    for(int l=pre+1;l<=pos;l++)
    {
        for(int r=pos;r<=n;r++)
        {
            for(int i=pre+1;i<l;i++)
            {
                f[i]=a[i];
            }
            for(int i=l;i<=r;i++)
            {
                f[i]=pos;
            }
            for(int i=r+1;i<=n+1;i++)
            {
                dfs(i,r);
            }
        }
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        ans=0;
        mp.clear();
        for(int i=1;i<=n+1;i++)
        {
            dfs(i,0);
        }
        printf("%lld\n",ans);
    }
}
