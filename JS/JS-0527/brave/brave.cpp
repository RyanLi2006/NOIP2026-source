#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
void read(ll &x)
{
    x = 0; int f = 1;
    char c = getchar();
    while(!isdigit(c)) f = c == '-' ? -1 : f,c = getchar();
    while(isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
    x *= f;
}
ll C,T,n,q;
ll a[N],x[N];
ll b,y,r;
bool vis[N];
void dfs(ll nxt,int dire)
{
    r -= abs(x[nxt] - y);
    if(nxt < 1 || nxt > n || r < 0 || (a[nxt] > b && a[nxt - dire] > b)) return;
    y = x[nxt];
    if(a[nxt] > b) dire = -dire;
    else if(!vis[nxt]) vis[nxt] = 1,b += a[nxt];
    dfs(nxt + dire,dire);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(C); read(T);
    while(T--)
    {
        read(n); read(q);
        for(int i = 1;i <= n;++i)
        {
            read(a[i]);
        }
        for(int i = 1;i <= n;++i) read(x[i]);
        while(q--)
        {
            for(int i = 1;i <= n;++i) vis[i] = false;
            read(b); read(y); read(r);
            ll pos = n + 1;
            for(int i = 1;i <= n;++i)
            {
                if(x[i] > y)
                {
                    pos = i;
                    break;
                }
            }
            dfs(pos,1);
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
