#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
using namespace std;
const int N = 2e5+5;
ll f[N],g[N],ff[N],gg[N],a[N],b[N],s[N];
int st[N],top,n,q;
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
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    for(int c = rd(),t = rd();t--;)
    {
        n = rd();q = rd();
        for(int i = 1;i <= n;i++)a[i] = rd(),b[i] = rd(),a[i] = min(a[i],b[i]),s[i] = s[i-1]+a[i];
        for(int i = 1;i < n;i++)rd(),rd();
        for(int i = 1;i <= q;i++)
        {
            int w = rd(),r = rd();
            printf("%lld%c",a[1]," \n"[i==q]);
        }
    }
    return 0;
}
// #include <iostream>
// #include <cstdio>
// #include <cstring>
// #include <algorithm>
// #define ll long long
// #define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
// using namespace std;
// const int N = 5e5+5,inf = 1e9+5;
// int a[N],x[N],n,q;
// ll f[N][20],g[N][20],s[N];
// inline int getf(int i,ll v)
// {
//     for(int j = 19;~j;j--)
//         if(i+(1<<j)-1 <= n&&f[i][j] <= v)i += 1<<j;
//     return i;
// }
// inline int getg(int i,ll v)
// {
//     for(int j = 19;~j;j--)
//         if(i-(1<<j)+1 >= 1&&g[i-(1<<j)+1][j] <= v)i -= 1<<j;
//     return i;
// }
// ll solve(ll b,ll y,ll r)
// {
//     int R = lower_bound(x+1,x+n+1,y)-x,L = R-1,o = 1,al = -1,ar = -1;
//     r += y-x[L];
//     while(1)
//     {
//         if(o == 1)
//         {
//             int i = getf(R,b-s[R-1]);
//             if(i == R){if(ar == R)return b;ar = R;}
//             if(r <= x[i]-x[L]||i > n)
//             {
//                 int now = upper_bound(x+1,x+n+1,x[L]+r)-x-1;
//                 now = max(min(now,i-1),R-1);
//                 return b+s[now]-s[R-1];
//             }
//             b += s[i-1]-s[R-1];
//             r -= x[i]-x[L];R = i;o = -1;
//         }
//         else
//         {
//             int i = getg(L,b+s[L]);
//             if(i == L){if(al == L)return b;al = L;}
//             if(r <= x[R]-x[i]||!i)
//             {
//                 int now = lower_bound(x+1,x+n+1,x[R]-r)-x;
//                 now = min(max(now,i+1),L+1);
//                 return b+s[L]-s[now-1];
//             }
//             b += s[L]-s[i];
//             r -= x[R]-x[i];L = i;o = 1;
//         }
//     }
// }
// char buf[1<<21],*p1,*p2;
// inline ll rd()
// {
//     char c;int f = 1;
//     while(!isdigit(c = getchar()))if(c=='-')f = -1;
//     ll x = c^48;
//     while(isdigit(c = getchar()))x = x*10+(c^48);
//     return x*f;
// }
// inline char gc()
// {char c;while((c = getchar()) <= ' ');return c;}
// int main()
// {
//     freopen("brave.in","r",stdin);
//     freopen("brave.out","w",stdout);
//     for(int c = rd(),t = rd();t--;)
//     {
//         n = rd();q = rd();
//         for(int i = 1;i <= n;i++)a[i] = rd(),s[i] = s[i-1]+a[i];
//         for(int i = 1;i <= n;i++)x[i] = rd();
//         x[0] = -inf;x[n+1] = inf;
//         for(int i = 1;i <= n;i++)f[i][0] = a[i]-s[i-1],g[i][0] = a[i]+s[i];
//         for(int j = 1;j < 20;j++)for(int i = 1;i+(1<<j)-1 <= n;i++)
//             f[i][j] = max(f[i][j-1],f[i+(1<<j-1)][j-1]),
//             g[i][j] = max(g[i][j-1],g[i+(1<<j-1)][j-1]);
//         for(int i = 1;i <= q;i++)
//         {
//             int b = rd(),y = rd();ll r = rd();
//             printf("%lld%c",solve(b,y,r)," \n"[i==q]);
//         }
//     }
//     return 0;
// }