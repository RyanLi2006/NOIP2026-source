#include <bits/stdc++.h>
using namespace std;
int a[500005],d[500005];
template<typename T>
void read(T &x){
    char c;
    bool nega = false;
    while (!isdigit(c = getchar_unlocked())) nega |= c == '-';
    x = c ^ 48;
    while (isdigit(c = getchar_unlocked())) x = (x << 3) + (x << 1) + (c ^ 48);
    if (nega) x = -x;
}
template<typename T>
void write(T x){
    if (x >= 10) write(x / 10);
    putchar_unlocked(x % 10 ^ 48);
}
int solve2(int n){
    long long A,D,t;
    read(A);
    read(D);
    read(t);
    int l = lower_bound(d + 1,d + n + 1,D) - d;
    int r = l - 1;
    bool _left = false;
    int lastl = -1,lastr = -1,llastl = -1,llastr = -1;
    int asdfg = 0;
    while (true){
        int pos;
        if (_left) pos = l - 1;
        else pos = r + 1;
        if (pos == 0 || pos == n + 1) break;
        t -= abs(D - d[pos]);
        if (t < 0) break;
        D = d[pos];
        llastl = lastl;
        llastr = lastr;
        lastl = l;
        lastr = r;
        if (A >= a[pos]){
            A += a[pos];
            if (_left) l--;
            else r++;
        }
        else _left ^= 1;
        asdfg++;
        if (llastl == l && llastr == r) break;
    }
    write(A);
    return 0;
}
int limit[500005];
long long sum[500005];
int init(int n){
    sum[0] = limit[0] = 0;
    for (int i = 1;i <= n;i++){
        if (sum[i - 1] + limit[i - 1] < a[i]) limit[i] = a[i] - sum[i - 1];
        else limit[i] = limit[i - 1];
        sum[i] = sum[i - 1] + a[i];
    }
    return 0;
}
int solve(int c){
    int n,q;
    read(n);
    read(q);
    for (int i = 1;i <= n;i++) read(a[i]);
    for (int i = 1;i <= n;i++) read(d[i]);
    d[n + 1] = d[0] = 0;
    if (1 <= c && c < 10)
        while (q--){
            solve2(n);
            putchar_unlocked(q?32:10);
        }
    else {
        init(n);
        while (q--){
            long long A,D,t;
            read(A);
            read(D);
            read(t);
            int pos = min(upper_bound(limit + 1,limit + n + 1,A) - limit,upper_bound(d + 1,d + n + 1,D + t) - d);
            write(A + sum[pos - 1]);
            putchar_unlocked(q?32:10);
        }
    }
    return 0;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    read(c);
    read(t);
    while (t--) solve(c);
    return 0;
}