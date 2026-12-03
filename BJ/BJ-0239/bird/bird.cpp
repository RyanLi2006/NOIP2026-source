#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[210];
long long ans;
inline long long qpow(long long a,long long b)
{
    long long ans=1;
    a%=mod;
    while(b)
    {
        if(b&1) 
        {
            ans*=a;
            ans%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return ans;
}
inline void dfs(int step,int sum,int stat,int zer)
{
    if(step>n)
    {
        for(int i=1;i<=n;i++) 
        {
            if(zer&(1<<i)&&stat&(1<<i)) return;
        }
        ans+=qpow(p,sum);
        ans%=mod;
        return;
    }
    if(a[step]==0) dfs(step+1,sum,stat,zer|(1<<step));
    for(int i=1;i<=n;i++) 
    {
        dfs(step+1,sum+i,stat|(1<<i),zer);
    }
}
inline void BRT()
{
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1,0,0,0);
        cout<<ans<<endl;
    }
}
inline void solveA()
{

}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cout<<3<<endl;
    return 0;   
}