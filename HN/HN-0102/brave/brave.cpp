#include<bits/stdc++.h>

#define ll long long
#define int ll
#define gc getchar_unlocked
#define pc putchar_unlocked

ll read(){
  ll x = 0; int b = 1, c = gc();
  while(!isdigit(c)){if(c == '-') b = -1; c = gc();}
  while(isdigit(c)) x = 10 * x + (c ^ 48), c = gc();
  return x * b;
}

void write(ll x){
    if(x < 0) pc('-'), x = -x;
    char tmp[24]; int top = 0;
    do{tmp[++top] = x % 10 + '0', x /= 10;}while(x);
    while(top) pc(tmp[top--]);
}

using namespace std;

const int MAXN = 5e5 + 5;
const ll INF = 1e18;

int n, q;
int a[MAXN], b[MAXN];
ll x[MAXN];

ll pre[MAXN], suf[MAXN];
ll tmp1[MAXN], tmp2[MAXN];
ll s1[MAXN], s2[MAXN];
ll f1[20][MAXN], f2[20][MAXN];

int pw, y, tim;
int T;
void Solve(){
    n = read(), q = read();
    for(int i = 1; i <= n; i++) b[n - i + 1] = a[i] = read();
    for(int i = 1; i <= n; i++) x[i] = read();
    x[0] = -1e18, x[n + 1] = 1e18;
    int t1 = 0, t2 = 0;
    for(int i = 1; i <= n; i++){
        pre[i] = pre[i - 1] + a[i];
        suf[i] = suf[i - 1] + b[i];
        tmp1[i] = a[i] - pre[i - 1];
        tmp2[i] = b[i] - suf[i - 1];
        // cout << tmp2[i] << ' ';
    }
    tmp1[n + 1] = tmp2[n + 1] = 1e18;
    // cout << '\n';
    for(int i = 1; i <= n; i++){
        while(t1 && tmp1[i] >= tmp1[s1[t1]]){
            f1[0][s1[t1]] = i;
            t1--;
        }
        s1[++t1] = i;
        while(t2 && tmp2[i] >= tmp2[s2[t2]]){
            f2[0][s2[t2]] = i;
            t2--;
        }
        s2[++t2] = i;
    }
    while(t1) f1[0][s1[t1--]] = n + 1;
    while(t2) f2[0][s2[t2--]] = n + 1;
    for(int i = 0; i < 20; i++) f1[i][n + 1] = f2[i][n + 1] = n + 1;
    for(int i = 1; i < 20; i++){
        for(int j = 1; j <= n; j++){
            f1[i][j] = f1[i - 1][f1[i - 1][j]];
            f2[i][j] = f2[i - 1][f2[i - 1][j]];
        }
    }
    // if(T == 97513){
    //     cout << n << ' ' << q << '\n';
    //         for(int i = 1; i <= n; i++) cout << a[i] << ' ';
    //         cout << '\n';
    //         for(int i = 1; i <= n; i++) cout << x[i] << ' ';
    //         cout << '\n';
    // }
    for(int t = 1; t <= q; t++){
        pw = read(), y = read(), tim = read();
        // if(T != 97513) continue;
        // else{
        //     cout << pw << ' ' << y << ' ' << tim << '\n';
        //     continue;
        // }
        ll cnt = 0, now = y;
        int r = lower_bound(x + 1, x + n + 1, y) - x;
        if(r > n){
            write(pw), pc(' ');
            continue ;
        }
        int l = (n - r + 1) + 1;
        int L = l, R = r;
        int dir = 1, lstl = l, lstr = r;
        int tot = 0;
        while(true){
            if(dir & 1){
                ll pos = R, cur = pw - pre[n - l + 1];
                for(int i = 19; i >= 0; i--){
                    if(tmp1[f1[i][pos]] <= cur){
                        pos = f1[i][pos];
                    }
                }
                if(tmp1[pos] <= cur) pos = f1[0][pos];
                if(cnt + abs(x[pos] - now) <= tim){
                    cnt += abs(x[pos] - now);
                    now = x[pos];
                    r = pos;
                }else{
                    r = upper_bound(x + r, x + n + 1, tim - cnt + now) - x;
                    r = min(r, pos);
                    break;
                }
            }else{
                ll pos = L, cur = pw - suf[n - r + 1];
                for(int i = 19; i >= 0; i--){
                    if(tmp2[f2[i][pos]] <= cur){
                        pos = f2[i][pos];
                    }
                }
                if(tmp2[pos] <= cur) pos = f2[0][pos];
                if(cnt + abs(x[n - pos + 1] - now) <= tim){
                    cnt += abs(x[n - pos + 1] - now);
                    now = x[n - pos + 1];
                    l = pos;
                }else{
                    l = lower_bound(x + 1, x + (n - l + 1) + 1, now - (tim - cnt)) - x - 1;
                    l = max(l, n - pos + 1);
                    l = n - l + 1;
                    break;
                }
            }
            if(l == lstl && r == lstr)tot++;
            else tot = 0;
            if(tot >= 2) break;
            lstl = l, lstr = r;
            dir ^= 1;
        }
        write(pw + pre[r - 1] - pre[n - l + 1]), pc(' ');
    }
    pc('\n');
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), t = read();
    for(int i = 1; i <= t; i++){
        T = i;
        Solve();
    }
    cerr<<1.0*clock()/1e6;

    return 0;
}