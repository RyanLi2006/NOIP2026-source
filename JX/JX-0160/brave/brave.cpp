#include<bits/stdc++.h>
using namespace std;
const int maxn = 6e5 + 5;
const int maxs = 1e3 + 5;
inline long long read(){
    long long x = 0, f = 1;
    char ch;
    ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = x * 10 + ch - '0';
        ch = getchar();
    }
    return x * f;
}
int a[maxn], x[maxn];
int col[maxn];
long long ln[maxs],bas[maxs];
long long sum[maxn];
int k[maxs];
bool used[maxs],dus[maxn];
int n;
int cnt = 0;
int L, R;
void dfs(long long &b, long long y, long long r, int f){
    //printf("%lld %lld\n",b, y);

    if(cnt >= 2 || (y > n && f == 1) || r < 0 || (y < 1 && f == -1)) return;
    if(dus[y]){
        if(f == 1) dfs(b, y + 1, r - x[y + 1] + x[y], f);
        else dfs(b, y - 1, r - x[y] + x[y - 1], f);
        return;
    }

    if(b >= a[y]){
        cnt = 0;
        dus[y] = true;
        b += a[y];
        if(f == 1){
            R = y + 1;
            dfs(b, y + 1, r - x[y + 1] + x[y], f);
        }else{
            L = y - 1;
            dfs(b, y - 1, r - x[y] + x[y - 1], f);
        }
    }else{
        cnt++;

        if(f == -1){

            dfs(b, R, r - x[R] + x[y], 1);
        }else{

            dfs(b, L, r - x[y] + x[L], -1);
        }
    }

}
void solve(){
    int q;

    n = read(), q = read();
    for(int i = 1; i <= n; i++){
        scanf("%d ", &a[i]);
        dus[i] = false;
        sum[i] = sum[i - 1] + 1ll * a[i];
    }
    for(int i = 1; i <= n; i++){
        scanf("%d", &x[i]);
    }
    long long b, y, r;
    for(int i = 1; i <= q; i++){
        cnt = 0;
        for(int j = 1; j <= n; j++) dus[j] = false;
        b = read(), y = read(), r = read();
        if(y > x[n]){
            printf("%lld ", b);
            continue;
        }
        int id = upper_bound(x + 1, x + 1 + n, y) - x;

        r -= x[id] - y;
        //printf("%d %lld\n",id,r);
        L = id - 1, R = id;
        dfs(b, id, r, 1);
        printf("%lld ", b);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c, t;
    c = read();
    t = read();
    while(t--){
        solve();
    }
    return 0;
}
