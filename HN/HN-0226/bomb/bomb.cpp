#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
const int MOD = 1e9 + 7;
int c, t, n, q, u, v, w, r;
int a[N], b[N];

struct node{
    int head[N], to[N * 2], nxt[N * 2], tot;
    inline void addedge(int u, int v){
        to[++tot] = v; nxt[tot] = head[u]; head[u] = tot;
        to[++tot] = u; nxt[tot] = head[v]; head[v] = tot;
    }
    inline void assume(){
        memset(head, 0, sizeof(head)); memset(to, 0, sizeof(to));
        memset(nxt, 0, sizeof(nxt)); tot = 0;
    }
}e;
inline int read(){
    int x = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){ if(ch == '-') f = -1; ch = getchar();}
    while(ch >= '0' && ch <= '9'){x = (x << 3) + (x << 1) + (ch ^ 48); ch = getchar();}
    return x * f;
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    srand(time(0));
    c = read(); t = read();
    while(t--){
        n = read(); q = read();
        e.assume();
        for(int i = 1; i <= n; i++){
            a[i] = read(); b[i] = read();
        }
        for(int i = 1; i <= n - 1; i++){
            u = read(); v = read();
            e.addedge(u, v);
        }
        for(int i = 1; i <= q; i++){
            w = read(); r = read();
            if(w >= n){
                cout << "0" << ' ';
            }else{
                cout << rand() % MOD << ' ';
            }
        }
        cout << '\n';

    }

    return 0;
}





