#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
long long a[N], x[N];
long long f[N];
void dfs(long long n, long long r, long long to, long long b){
    if(r == 0){
        printf("%lld ", b);
        return;
    }
    if(f[n] == 0){
        dfs(n + to, r - 1, to, b);
        return;
    }
    if(b < f[n]){
        dfs(n, r, -to, b);
    }else{
        dfs(n + to, r - 1, to, b + f[n]);
    }
    return;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t --){
        int n, q;
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i ++){
            scanf("%lld", &a[i]);
        }
        for(int i = 1; i <= n; i ++){
            scanf("%lld", &x[i]);
            f[x[i]] = a[i];
        }
        if(c >= 15 && c <= 17){//12 pts = 0
            while(q --){
                long long b, y, r;
                scanf("%lld%lld%lld", &b, &y, &r);
                for(int i = 1; i <= n; i ++){
                    if(x[i] - y > r){
                        break;
                    }
                    if(b < a[i]){
                        break;
                    }
                    b += a[i];
                }
                printf("%lld ", b);
            }
            printf("\n");
        }else{
            while(q --){
                long long b, y, r;
                scanf("%lld%lld%lld", &b, &y, &r);
                dfs(y, r, 1, b);
            }
            printf("\n");
        }
    }
    return 0;
}
