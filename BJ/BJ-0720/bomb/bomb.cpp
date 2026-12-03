#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> II;
typedef pair<ll, int> LI;
const int maxn = 2e5 + 10, maxq = 1e6 + 10;
int c, t;
int n, q;
int a[maxn], b[maxn];
vector<int> edge[maxn];
int f[maxn], h[maxn];
int w[maxq], r[maxq];

int as[maxn];
ll asp[maxn];

void once(){
    scanf("%d %d", &n, &q);
    for(int i = 1; i <= n; i++){
        scanf("%d %d", &a[i], &b[i]);
    }
    for(int i = 1, u, v; i < n; i++){
        scanf("%d %d", &u, &v);
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
    queue<int> qu;
    qu.push(1);
    f[1] = 0;
    h[1] = 0;
    while(!qu.empty()){
        int pos = qu.front();
        qu.pop();
        for(int i: edge[pos]){
            if(i == f[pos]) continue;
            qu.push(i);
            f[i] = pos;
            h[i] = h[pos] + 1;
        }
    }
    for(int i = 1; i <= q; i++){
        scanf("%d %d", &w[i], &r[i]);
    }
    for(int i = 1; i <= n; i++){
        as[i] = a[i];
        asp[i] = asp[i - 1] + as[i];
    }
    sort(as + 1, as + n + 1);
    for(int i = 1; i <= q; i++){
        printf("%lld ", asp[max(n - w[i], 0)]);
    }
    printf("\n");
    return ;
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        once();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
