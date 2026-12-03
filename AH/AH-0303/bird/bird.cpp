#include<iostream>
#include<cstdio>
#include<cmath>
#include<set>
#include<algorithm>
using namespace std;
typedef long long ll;
int _,T;
int mod=1e9+7;
int n,p;
int a[5005];
int ans;
int qp(int a,int b)
{
    if(b==0) return 1;
    int tmp=qp(a,b/2);
    return 1ll*tmp*tmp*(b%2?a:1)%mod;
}
void dfs(int i,int S,int c)
{
    if(i>n)
    {
        ans=(ans+qp(p,S))%mod;
        return ;
    }
    dfs(i+1,S+c,c);
    if(c<n)
        dfs(i+1,S+c+1,c+1);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>_>>T;
    while(T--)
    {
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1,0,1);
        cout<<ans<<"\n";
    }
    return 0;
}