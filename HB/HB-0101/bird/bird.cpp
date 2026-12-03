#include <bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,P;
int a[N];
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
namespace solve1
{
    int arr[N];
    int ans;
    void dfs(int x)
    {
        if(x==n+1)
        {
            int sum=0;
            for(int i=1;i<=n;i++)sum+=arr[i];
            (ans+=qpow(P,sum))%=mod;
            return ;
        }
        for(int i=(a[x]==0?0:1);i<=n;i++)
        {
            arr[x]=i;
            dfs(x+1);
        }
    }
    void calc()
    {
        dfs(1);
        cout<<ans<<endl;
    }   
}
void solve()
{
    cin>>n>>P;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n<=6)solve1::calc();
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
cd ./bird
ulimit -s unlimited
g++ bird.cpp -o bird -O2 -std=c++14 -static
time ./bird < bird.in > bird.out
*/