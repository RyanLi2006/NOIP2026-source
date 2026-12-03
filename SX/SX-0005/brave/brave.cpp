#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

constexpr int N = 5e5 + 5;

LL read(){
    LL x = 0, f = 1; char c = getchar_unlocked();
    while(c < '0' || c > '9'){if(c == '-') f = -1; c = getchar_unlocked();}
    while(c >= '0' && c <= '9'){x = (x << 1) + (x << 3) + (c ^ 48); c = getchar_unlocked();}
    return x * f;
}

int cid, T, n, q, a[N];
LL sum[N], x[N];

namespace ST{
    LL mxr[19][N], mxl[19][N];
    void bld(){
        for(int i = 1; i <= n + 1; i++){
            mxr[0][i] = a[i] - sum[i - 1];
            mxl[0][i] = a[i] + sum[i];
        }
        for(int i = 1; i < 19; i++)
            for(int j = 0; j + (1 << i) - 1 <= n + 1; j++){
                mxr[i][j] = max(mxr[i - 1][j], mxr[i - 1][j + (1 << i - 1)]);
                mxl[i][j] = max(mxl[i - 1][j], mxl[i - 1][j + (1 << i - 1)]);
            }
    }
    LL qryr(int l, int r){
        const int lg = __lg(r - l + 1);
        return max(mxr[lg][l], mxr[lg][r - (1 << lg) + 1]);
    }
    LL qryl(int l, int r){
        const int lg = __lg(r - l + 1);
        return max(mxl[lg][l], mxl[lg][r - (1 << lg) + 1]);
    }
    void Clean(){
        for(int i = 0; i < 19; i++)
            for(int j = 0; j + (1 << i) - 1 <= n + 1; j++)
                mxr[i][j] = 0;
        for(int i = 0; i < 19; i++)
            for(int j = 0; j + (1 << i) - 1 <= n + 1; j++)
                mxl[i][j] = 0;
    }
}

void Clean(){
    ST::Clean();
    for(int i = 0; i <= n + 1; i++) a[i] = x[i] = sum[i] = 0;
    n = q = 0;
}

void _main(){
    n = read(), q = read();
    for(int i = 1; i <= n; i++)
        a[i] = read();
    for(int i = 1; i <= n; i++)
        x[i] = read();
    x[n + 1] = 1e16;
    x[0] = -1e16;
    for(int i = 1; i <= n; i++)
        sum[i] = sum[i - 1] + a[i];
    ST::bld();
    while(q--){
        int b = read(), y = read(); LL lf = read();
        //b: attack ability  y: position
        int L = lower_bound(x + 1, x + n + 1, y) - x, op = 1;
        int R = L - 1, rd = 0;
        while(lf){
            rd++;
            if(op){//right
                int l = R + 1, r = n + 1;
                while(l < r){
                    const int mid = l + r >> 1;
                    if(ST::qryr(R + 1, mid) <= b - sum[L - 1]) l = mid + 1;
                    else r = mid;
                }
                if(x[l] - y > lf){
                    int l = R + 1, r = n + 1;
                    while(l < r){
                        const int mid = l + r >> 1;
                        if(x[mid] - y > lf) r = mid;
                        else l = mid + 1;
                    }
                    R = l - 1;
                    break;
                }
                else{
                    if(l == R + 1 && rd > 1) break;
                    lf -= x[l] - y;
                    y = x[l];
                    op ^= 1;
                    R = l - 1;
                    if(l == n + 1) break;
                }
            }
            else{//left
                int l = 0, r = L - 1;
                while(l < r){
                    const int mid = l + r + 1 >> 1;
                    if(ST::qryl(mid, L - 1) <= b + sum[R]) r = mid - 1;
                    else l = mid;
                }
                if(y - x[l] > lf){
                    int l = 0, r = L - 1;
                    while(l < r){
                        const int mid = l + r + 1 >> 1;
                        if(y - x[mid] > lf) l = mid;
                        else r = mid - 1;
                    }
                    L = l + 1;
                    break;
                }
                else{
                    if(l == L - 1 && rd > 1) break;
                    lf -= y - x[l];
                    y = x[l];
                    op ^= 1;
                    L = l + 1;
                    if(!l) break;
                }
            }
        }
        printf("%lld ", sum[R] - sum[L - 1] + b);
    }
    puts("");
    Clean();
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cid = read(), T = read();
    while(T--) _main();
    return 0;
}