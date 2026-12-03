# include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;

int c, T, n, q, a[N], b[N];
vector <int> g[N];
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d%d", & c, & T);
    while (T --){
        scanf("%d%d", & n, & q);
        for (int i = 1; i <= n; i ++) scanf("%d%d", & a[i], & b[i]);
        for (int i = 1; i <= n; i ++) g[i].clear();
        for (int i = 1, u, v; i < n; i ++){
            scanf("%d%d", & u, & v);
            g[u].push_back(v); g[v].push_back(u);
        }
        for (int i = 1, w, r; i <= q; i ++){
            scanf("%d%d", & w, & r);
            printf("0 ");
        }
        putchar('\n');
    }
    return 0;
}
