#include<bits/stdc++.h>
#define int long long
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define fi first
#define sc second
#define pii pair<int , int>
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define lowbit(x) ((x)&-(x))
using namespace std;
const int N = 1e6 + 10;
int tree[N];
void input(int u,int x){
    for(;u <= n;u += lowbit(u))tree[u] += x;
}
int query(int u){
    int ans = 0;
    for(;u;u -= lowbit(u))ans += tree[u];
    return ans;
}
struct edge{
    int u , v , nxt;
}e[N<<2];
int head[N] , tot;
void add(int u,int v){
    e[++tot] = {u , v , head[u]};
    head[u] = tot;
}
int dfn[N] , low[N] , dfnCnt;
int scc[N] , sccCnt , st[N] , h , in[N];
void Tarjan(int u){
    dfn[u] = low[u] = ++dfnCnt;
    in[u] = 1 , st[++h] = u;
    for(int i = head[u];i;i = e[i].nxt){
        int v = e[i].v;
        if(v == father)continue ;
        if(!dfn[v]){
            Tarjan(v);
            low[u] = min(low[u] , low[v]);
        }
        else if(in[u]){
            low[u] = min(dfn[v] , low[u]);
        }
    }
    if(dfn[u] == low[u]){
        sccCnt ++;
        while(1){
            int v = st[h--];
            in[v] = 0;
            scc[u] = sccCnt;
            if(u == v)break;
        }
    }
}
void p[N] , rnk[N] , t[N] , sa[N] , h[N];
void Sort(int n,int sz){
    f(i , 0 , sz)t[i] = 0;
    f(i , 1 , n)t[rnk[i]] ++;
    f(i , 1 , n)t[i] += t[i-1];
    f(i , 1 , n)sa[ t[p[i]] -- ] = p[i];
}
void SA(string s,int n){
    sz = 26;
    f(i , 1 , n)rnk[i] = s[i] - 'a' + 1 , p[i] = 0;
    Sort(n , sz);
    for(int x = 1;sz < n;x <<= 1){
        int cnt = 0;
        f(i , 1 , x)p[++cnt] = n - i + 1;
        f(i , 1 , n)if(sa[i] <= n - x)p[++cnt] = sa[i];
        Sort(n , sz);
        sz = 0;
        f(i , 1 , n)p[i] = rnk[i];
        f(i , 2 , n){
            if(p[sa[i]] == p[sa[i-1]] && p[sa[i] + x] == p[sa[i-1] + x])rnk[sa[i]] = sz;
            else rnk[sa[i]] = ++sz;
        }
    }
    int j = 0;
    f(i , 1 , n){
        if(sa[i] == 1){
            h[i] = 0;
            continue ;
        }
        j --;
        h[i] = j;

    }
}
void work(){

}
signed main(){
    ios_base:sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    int T;cin >> T;
    while(T --)work();
}
/*

*/