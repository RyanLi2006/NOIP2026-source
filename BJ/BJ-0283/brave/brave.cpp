#include <bits/stdc++.h>
using namespace std;
int c, T;
struct node {
    int u, x, l, r;
}a[500005];
bool vis[500005];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        int n, q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            scanf("%d", &a[i].u);
        }
        for(int i = 1;i <= n;i++){
            scanf("%d", &a[i].x);
        }
        while(q--){
            long long b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            bool flag = 0;
            for(int i = 1;i <= n;i++){
                a[i].l = i - 1, a[i].r = i + 1;
                vis[i] = 0;
            }
            for(int i = 1;i <= n;i++){
                if(a[i].x > y){
                    r -= a[i].x - y;
                    y = i;
                    flag = 1;
                    break;
                }
            }
            if(!flag){
                if(q == 0) cout << b;
                else cout << b << ' ';
                continue;
            }
            flag = 1;
            int cnt = 0;
            while(r >= 0){
                if(a[y].u <= b){
                    b += a[y].u;
                    vis[y] = 1;
                    int v;
                    if(flag)
                        v = a[y].r;
                    else
                        v = a[y].l;
                    a[a[y].l].r = a[y].r;
                    a[a[y].r].l = a[y].l;
                    cnt++;
                    if(cnt == n) break;
                    if(v == n + 1 || v == 0) break;
                    r -= abs(a[y].x - a[v].x);
                    y = v;
                }
                else {
                    if(vis[y]) break;
                    flag = !flag;
                    int v;
                    if(flag)
                        v = a[y].r;
                    else
                        v = a[y].l;
                    vis[y] = 1;
                    if(v == 0 || v == n + 1) continue;
                    r -= abs(a[y].x - a[v].x);
                    y = v;
                }
            }
            if(q == 0) cout << b;
            else cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}