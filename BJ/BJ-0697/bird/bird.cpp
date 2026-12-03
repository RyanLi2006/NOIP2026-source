#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int maxn=5005,mod=1e9+7;

int n,p,a[maxn],x[10],t[10];
map<string,bool> mp;

int qpow(int x,int y)
{
    int ans=1;
    while(y)
    {
        if(y&1) ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}

int ans,t2[10];
void dfs(int pos)
{
    if(pos>n)
    {
        string s="";
        for(int j=1;j<=n;j++) s+=(char)('0'+t[j]);
        if(!mp[s])
        {
            mp[s]=true;
            int sum=0;
            for(int j=1;j<=n;j++) sum=sum+t[j];
            ans=(ans+qpow(p,sum))%mod;
        }
        return ;
    }

    for(int i=1;i<=n;i++) t2[i]=t[i];
    dfs(pos+1);
    for(int i=1;i<=n;i++) t[i]=t2[i];

    for(int l=1;l<=x[pos];l++)
    {
        for(int r=x[pos];r<=n;r++)
        {
            for(int i=1;i<=n;i++) t2[i]=t[i];
            for(int i=l;i<=r;i++) t[i]=x[pos];
            dfs(pos+1);
            for(int i=1;i<=n;i++) t[i]=t2[i];
        }
    }
}

void sub1()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) x[i]=i;
    mp.clear();ans=0;
    do
    {
        for(int i=1;i<=n;i++) t[i]=a[i];
        dfs(1);
    }while(next_permutation(x+1,x+n+1));

    cout<<ans<<'\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int C,T;cin>>C>>T;
    if(C<=2)
    {
        while(T--) sub1();
        return 0;
    }

    return 0;
}
