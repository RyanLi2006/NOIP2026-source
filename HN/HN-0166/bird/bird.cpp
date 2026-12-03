#include<iostream>
using namespace std;
typededf long long ll;
const int N=5005;
const int MOD=1e9+7;
int c,t;
int n,p;
int a[N];
ll s,ans;
ll quick_pow(ll x,ll b)
{
    ll sum=1;
    while(b){
        if(a&1)sum=(sum*a)%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return sum;
}
void dfs(int val,int dep)
{
    if(dep>=n){
        ans+=quick_pow(p,s);
        return ;
    }
    s+=dep;
    for(int i=1;i<=n;i++)dfs(i,dep+1);
    s-=dep;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        s=0;
        for(int i=1;i<=n;i++)dfs(i,1);
        cout<<<asn;
    }
    return 0;
}
