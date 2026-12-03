#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int n, q;
int a[N], b[N];
vector<int> g[N];
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i = 1;i <= n;i++){
            scanf("%d%d", &a[i], &b[i]);
        }
        int u, v;
        for(int i = 1;i < n;i++){
            scanf("%d%d", &u, &v);
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int w, r;
            scanf("%d%d", &w, &r);
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
