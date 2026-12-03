#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1e6 + 5;
ll a[N],x[N],realx[N],ta[N];
ll suma[N],ans[N];
int num[N],ty[N];
bool vis[N];

struct node{
    ll a,x,type,id,tmp;
};

struct Que{
    ll b,y,r,realy;
    int id;
} que[N];

vector<node> xs;

inline int read();
inline ll readll();
inline void printll(ll x,char split);

bool cmp(const node A,const node B)
{
    return A.x < B.x;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    int c = read(),T = read();
    while(T--)
    {
        int n = read(),q = read();
        xs.clear();
        for(int i = 1; i <= n; i++) a[i] = read();
        for(int i = 1; i <= n; i++) x[i] = read();
        for(int i = 1; i <= n; i++)
            xs.push_back((node){a[i],x[i],1,0,0});
        for(int i = 1; i <= q; i++)
        {
            que[i].b = read(),que[i].y = read(),que[i].r = readll();
            xs.push_back((node){que[i].b,que[i].y,0,i,que[i].r});
        }
        sort(xs.begin(),xs.end(),cmp);
        int k = 0,o = 0,oo = 0,p = 0;
        for(node t : xs)
        {
            oo ++;
            if(t.type)
            {
                a[++k] = t.a;
                x[k] = oo;
                realx[k] = t.x;
                num[++p] = k;
                ty[p] = 1;
            }
            else
            {
                que[++o].b = t.a;
                que[o].y = oo;
                que[o].id = t.id;
                que[o].r = t.tmp;
                que[o].realy = t.x;
                num[++p] = o;
                ty[p] = 0;
            }
        }
        suma[0] = 0;
        for(int i = 1; i <= n; i++)
            suma[i] = suma[i - 1] + a[i];
        for(int i = 1; i <= q; i++)
        {
            int nowx = que[i].y,f = 1;
            ll nowrealx = que[i].realy,r = que[i].r;
            ll b = que[i].b;
            for(int i = 1; i <= n; i++) ta[i] = a[i];
            for(int i = 1; i <= p; i++) vis[i] = false;
            while(1)
            {
                nowx += f;
                if(nowx > p || nowx <= 0) break;
                if(ty[nowx])
                {
                    if(llabs(realx[num[nowx]] - nowrealx) > r) break;
                    r -= llabs(realx[num[nowx]] - nowrealx);
                    nowrealx = realx[num[nowx]];
                    if(b >= ta[num[nowx]])
                    {
                        b += ta[num[nowx]];
                        ta[num[nowx]] = 0;
                    }
                    else if(!vis[nowx]) f *= -1,vis[nowx] = true;
                    else break;
                }
                else
                {
                    if(llabs(que[num[nowx]].realy - nowrealx) > r) break;
                    r -= llabs(que[num[nowx]].realy - nowrealx);
                    nowrealx = que[num[nowx]].realy;
                }
                if(c >= 10 && c <= 12 && b >= 30)
                {
                    if(f == 1)
                    {
                        int idx = upper_bound(realx + nowx + 1,realx + n + 1,nowrealx + r) - realx;
                        b += suma[idx - 1] - suma[num[nowx]];
                    }
                    else
                    {
                        int idx = lower_bound(realx + 1,realx + nowx,nowrealx - r) - realx;
                        b += suma[num[nowx] - 1] - suma[idx - 1];
                    }
                    break;
                }
            }
            ans[que[i].id] = b;
        }
        for(int i = 1; i <= q; i++) printll(ans[i],' ');
        putchar('\n');
    }
    return 0;
}

inline int read()
{
    int x = 0,f = 1;
    int c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}

inline ll readll()
{
    ll x = 0;
    int f = 1;
    int c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}

inline void printll(ll x,char split)
{
    if(!x) putchar('0');
    if(x < 0) x = -x,putchar('-');
    int c[25],cnt = 0;
    while(x)
    {
        c[++cnt] = x % 10;
        x /= 10;
    }
    for(int i = cnt; i >= 1; i--) putchar(c[i] + '0');
    putchar(split);
}