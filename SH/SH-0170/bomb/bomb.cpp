#include<bits/stdc++.h>
using namespace std;
int c, t;
int n, q;
int a[200005], b[200005];
bool dead[200005];
vector<int> fri[200005];
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; ++i)
            scanf("%d%d", &a[i], &b[i]);
        for(int i = 1, u, v; i < n; ++i)
            scanf("%d%d", &u, &v), fri[u].push_back(v), fri[v].push_back(u);
        while(q--) {
            int w, r;
            scanf("%d%d", &w, &r);
        }
        for(int i = 1; i <= n; ++i) fri[i].clear();
    }
    return 0;
}