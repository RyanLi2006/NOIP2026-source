#include<cstdio>
using namespace std;
long long n,p,a[5010],mod=1e9+7,dp[5010][5010],m[5010];
void func()
{
    scanf("%lld%lld",&n,&p);
    m[0]=1;
    for(int i=1;i<5010;i++)
    {
        m[i]=m[i-1]*p%mod;
    }
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(int i=0;i<=n;i++)
    {
        dp[0][i]=m[i];
    }
    printf("%lld\n",(m[n+1]-1)*n*n%mod);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for(int i=0;i<t;i++)
    {
        func();
    }
    return 0;
}
