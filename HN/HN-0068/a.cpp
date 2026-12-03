#include<bits/stdc++.h>
#define maxn 1000006
int n,head[maxn],cnt;
struct edge{int nxt,v;}e[maxn<<1];
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[35];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar('\n');
}
inline void add(int u,int v)
{
    e[++cnt] = {head[u],v},head[u] = cnt;
    e[++cnt] = {head[v],u},head[v] = cnt;
}
namespace lca
{
    int fa[maxn],hson[maxn],dfn[maxn],size[maxn],top[maxn];
    inline void dfs1(int u)
    {
        size[u] = 1,hson[u] = 0;
        for(int i = head[u],v;v = e[i].v,i;i = e[i].nxt)
            if(v!=fa[u])
            {
                fa[v] = u,dfs1(v),size[u]+=size[v];
                if(size[v]>size[hson[u]])hson[u] = v;
            }
    }
    inline void dfs2(int u)
    {
        if(u == hson[fa[u]])
            top[u] = top[fa[u]];
        else top[u] = u;
        dfn[u] = ++cnt;
        if(hson[u])dfs2(hson[u]);
        for(int i = head[u],v;v = e[i].v,i;i = e[i].nxt)
            if(v!=fa[u]&&v!=hson[u])dfs2(v);
    }
    inline int lca(int u,int v)
    {
        while(top[u]!=top[v])
        {
            if(dfn[u]>dfn[v])
                u = fa[top[u]];
            else v = fa[top[v]];
        }
        return dfn[u]<dfn[v]?u:v;
    }
}
namespace tr
{
    struct tree_node{int l,r,val;}tr[maxn<<2];
    inline void updata(int u){}
    inline void pushdown(int u){}
    inline void build(int u,int l,int r)
    {
        now = {l,r};if(l == r)return;
        int mid = (l+r)>>1;
        build(u<<1,l,mid),build(u<<1|1,mid+1,r);
        updata(u);
    }
    inline void modify(int u,int l,int r,int v)
    {
        if(l<=now.l&&now.r<=r)
        {
            return;
        }
        pushdown(u);int mid = (now.l+now.r)>>1;
        if(l<=mid)modify(u<<1,l,r,v);
        if(r>mid)moidify(u<<1|1,l,r,v);
        updata(u);
    }
    inline int query(int u,int l,int r)
    {
        if(l<=now.l&&now.r<=r)return now.val;
        pushdown(u);int mid = (now.l+now.r)>>1,ret = 0;
        if(l<=mid)ret+=modify(u<<1,l,r,v);
        if(r>mid)ret+=modify(u<<1|1,l,r,v);
        return ret;
    }
}
namespace bit
{
    int c[maxn];
    inline void insert(int x,int v){while(x<=n)c[x]+=v,x+=-x&x;}
    inline int query(int x){int ret = 0;while(x)ret+=c[x],x^=-x&x;return ret;}
}

int main()
{
    n = read();
    for(int i = 1;i<=n;++i)a[i] = read();

    return 0;
}
