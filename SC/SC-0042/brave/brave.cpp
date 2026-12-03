#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10, logN = 21;
int n, q;
ll a[N], s[N], x[N], ans[N];
ll sum(int l, int r){
    if(l > r) return 0;
    return s[r] - s[l - 1];
}
int lg[N];
ll ml[N][logN], mr[N][logN];
#define vl(k) (a[k] + s[k])
#define vr(k) (a[k] - s[k - 1])
int gml(int u, int v){
    return vl(u) > vl(v) ? u : v;
}
int gmr(int u, int v){
    return vr(u) > vr(v) ? u : v;
}
ll quel(int l, int r){
    int st = lg[r - l + 1];
    return vl(gml(ml[l][st], ml[r - (1 << st) + 1][st]));
}
ll quer(int l, int r){
    int st = lg[r - l + 1];
    return vr(gmr(mr[l][st], mr[r - (1 << st) + 1][st]));
}
int findr(ll b, int l, int r){
    //to ri, las can beat
    //if no, return L - 1
    int L = l;
    if(b < a[l]) return l - 1;
    while(l < r){
        int mid = (l + r + 1) >> 1;
        if(quer(L, mid) <= b - s[L - 1]) l = mid;
        else r = mid - 1;
    }
    return l;
}
int findl(ll b, int l, int r){
    //to le, las can beat
    // if no, return R + 1
    int R = r;
    if(b < a[r]) return r + 1;
    while(l < r){
        int mid = (l + r) >> 1;
        if(quel(mid, R) <= b + s[R]) r = mid;
        else l = mid + 1;
    }
    return l;
}

// int ecnt = 0;
void read(ll &x){
    x = 0;
    char c = getchar();
    while(!(('0' <= c && c <= '9') || c == '-')) c = getchar();
    int o = 1;
    if(c == '-') o = -1, c = getchar();
    while('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
    x *= o;
}
void slv(){
    // ecnt++;

    scanf("%d%d", &n, &q);
    for(int i = 1; i <= n; i++) read(a[i]);
    s[0] = 0;
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++){
        ml[i][0] = mr[i][0] = i;
    }
    for(int j = 1; j < logN; j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            ml[i][j] = gml(ml[i][j - 1], ml[i + (1 << (j - 1))][j - 1]);
            mr[i][j] = gmr(mr[i][j - 1], mr[i + (1 << (j - 1))][j - 1]);
        }
    }
    for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
    for(int i = 1; i <= n; i++) read(x[i]);
    // if(ecnt == 54) write();
    for(int _ = 1; _ <= q; _++){
        ll b, y, rest;
        read(b), read(y), read(rest);
        // if(ecnt == 54) perr("%lld %lld %lld\n", b, y, rest);
        int pos = upper_bound(x + 1, x + n + 1, y) - x - 1;
        int l = pos, r = pos + 1, op = 1, tc = 0;
        // int rev = 0;
        while(1){
            // rev++;
            if(l == n) break;
            // printf("l = %d r = %d op = %d y = %lld tc = %d rest = %lld\n", l, r, op, y, tc, rest);
            if(op == 1){
                pos = findr(b, r, n);
                // printf("pos = %d\n", pos);
                // for(int i = 1; i <= n; i++){
                //     printf("vr(%d) = %lld b - sr-1 = %lld maxx = %lld\n", i, vr(i), b - s[r - 1], quer(1, n));
                // }
                // printf("b + sum = %lld\n", b + sum(r, pos - 1));
                if(pos == r - 1) {
                    op = -op;
                    if(tc) break;
                    tc = 1;
                    if(x[r] - y >= rest) break;
                    rest -= x[r] - y;
                    y = x[r];
                    continue;
                }
                if(x[pos] - y >= rest){
                    //
                    ll en = y + rest;
                    int d = upper_bound(x + 1, x + n + 1, en) - x - 1;//<=en
                    b += sum(r, d);
                    break;
                }
                b += sum(r, pos);
                if(pos == n) break;
                if(x[pos + 1] - y >= rest) break;
                rest -= x[pos + 1] - y;
                y = x[pos + 1];
                r = pos + 1;
                op *= -1;
                tc = 1;
            }else{
                pos = findl(b, 1, l);
                if(pos == l + 1){
                    op = -op;
                    if(tc) break;
                    tc = 1;
                    if(y - x[l] >= rest) break;
                    rest -= y - x[l];
                    y = x[l];
                    continue;
                }
                if(y - x[pos] >= rest){
                    //
                    ll en = y - rest;
                    int d = lower_bound(x + 1, x + n + 1, en) - x;//>=en
                    b += sum(d, l);
                    break;
                }
                b += sum(pos, l);
                if(pos == 1) break;
                if(y - x[pos - 1] >= rest) break; 
                rest -= y - x[pos - 1];
                y = x[pos - 1];
                l = pos - 1;
                op *= -1;
                tc = 1;
            }
        }
        ans[_] = b;
        // if(rev > 30) perr("%d ", rev);
        // printf("================\n");
    }
    for(int i = 1; i <= q; i++) printf("%lld%c", ans[i], " \n"[i == q]);
    for(int i = 1; i <= n; i++) s[i] = 0;
    // perr("\n");
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int cid, T;
    scanf("%d%d", &cid, &T);
    while(T--) slv();
    fclose(stdin);
    fclose(stdout);
    return 0;
}