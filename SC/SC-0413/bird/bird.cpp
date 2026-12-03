#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
using namespace std;
const int N = 5005,mod = 1e9+7;
int a[N],n;
ll pw[N*N],s[N],res[N],f[N],g[N],p;
inline ll F(int l,int r){return l>r?1:f[r-l+1]*pw[(r-l+1)*(l-1)]%mod;}
inline ll G(int l,int r){return l>r?1:g[r-l+1]*pw[(r-l+1)*(l-1)]%mod;}
char buf[1<<21],*p1,*p2;
inline int rd()
{
    char c;int f = 1;
    while(!isdigit(c = getchar()))if(c=='-')f = -1;
    int x = c^48;
    while(isdigit(c = getchar()))x = x*10+(c^48);
    return x*f;
}
inline char gc()
{char c;while((c = getchar()) <= ' ');return c;}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(int c = rd(),t = rd();t--;)
    {
        n = rd();p = rd();
        for(int i = 1;i <= n;i++)a[i] = rd(),res[i] = 0;
        for(int i = pw[0] = 1;i <= n*n;i++)pw[i] = pw[i-1]*p%mod;
        for(int i = 1;i <= n;i++)s[i] = (s[i-1]+pw[i])%mod;
        f[1] = g[1] = p;
        for(int i = 2;i <= n;i++)
        {
            f[i] = s[i]*F(1,i-1)%mod;
            g[i] = (s[i]*F(2,i)-(s[i]-p)*s[i-1]%mod*F(2,i-1))%mod;
            for(int j = 2;j < i;j++)
                (g[i] -= s[j-1]*F(2,j-1)%mod*G(j,i)) %= mod;
            for(int j = 1;j < i;j++)
                (f[i] += F(1,j-1)*G(j,i)) %= mod;
        }
        ll ans = f[n];
        for(int i = 1;i <= n;i++)if(a[i] != i)
        {
            if(a[i] > i||!a[i])res[i] = F(1,i-1)*pw[a[i]];
            for(int j = 1;j < i;j++)
                if((a[i] > i||a[i] <= j)&&(a[j] < j||a[j] >= i))
                    (res[i] += res[j]*F(j+1,i-1)%mod*pw[a[i]]) %= mod;
            if(a[i] < i)(ans += res[i]*F(i+1,n)) %= mod;
        }
        printf("%lld\n",(ans+mod)%mod);
    }
    return 0;
}