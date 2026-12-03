#include <bits/stdc++.h>
using namespace std;
namespace WFH{void Main();}
signed main(){return WFH::Main(),0;}
namespace WFH
{
    #define int long long 
    inline void write(int x)
    {
        if(x < 0) putchar('-'),x=-x;
        if(x > 9) write(x/10);
        putchar(x%10+'0');
        return ;
    }
    inline int read()
    {
        int x = 0,f = 1;
        char ch =getchar();
        while(ch > '9' || ch < '0') {if(ch=='-')f=-f;ch=getchar();}
        while(ch >='0' && ch <='9') x=x*10+ch-'0',ch=getchar();
        return x * f;
    }
    inline void out(int x){write(x);putchar('\n');return;}
    const int N = 5e5+7,INF = 1e9 + 1;
    int a[N],b[N];
    struct node2{int a,b;} d[N];
    bool cmp(node2 x,node2 y){return x.b!=y.b ? x.b < y.b : x.a < y.a;}
    int n,q;
    int find(int v)
    {
        int l = 1,r = n + 1,wans = n+1;
        while(l <= r)
        {
            int mid = (l + r) >> 1;
            if(d[mid].b > v) wans = mid, r = mid - 1;
            else l = mid + 1;
        }
        return wans;
    }
    void Main()
    {
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
        int c = read(),T = read();
        while(T--)
        {
            n = read(),q = read();
            for(int i=1;i<=n;i++) d[i].a = read();
            for(int i=1;i<=n;i++) d[i].b = read();
            d[n+1] = {INF,INF};
            d[0] = {0,d[1].b};
            sort(d+1,d+n+1,cmp);
            for(int i=1;i<=q;i++) 
            {
                int b = read(),y = read(),r = read();
                int L,R;
                L = R = find(y);
                R--;
                if(R == n + 1)
                {
                    out(b);
                    continue;
                }
                int now = y;
                while(r > 0)
                {
                    int op = 0;
                    while(R < n && d[R+1].b-now <= r && d[R+1].a <= b) R++,r -= d[R].b-now,now=d[R].b,b+=d[R].a,op=1;
                    if(R == n) break;
                    r -= d[R+1].b - now;
                    now = d[R+1].b;
                    while(L >= 1 && now-d[L-1].b <= r && d[L-1].a <= b) L--, r-=now-d[L].b,now=d[L].b,b+=d[L].a,op=1;
                    if(op == 0) break;
                    if(L == 0) break;
                    r -= now - d[L-1].b;
                    now = d[L-1].b;
                }
                write(b),putchar(' ');
            }putchar('\n');
        }
        return ;
    }
}