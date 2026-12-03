#include<bits/stdc++.h>
#define fi first
#define se second
#define lowbit(x) ((x) & (-(x)))
using namespace std;
typedef long long ll;
const int N = 5e5 + 10, M = 20;
inline ll read(){
    ll x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-')
          f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}
inline void write(ll x){
    if(x < 0){
        x = -x;
        putchar('-');
    }
    if(x > 9)
      write(x / 10);
    putchar(x % 10 + '0');
}
int c, T, n, q, mx;
int a[N], x[N], b[N], y[N], lg[N];
ll prea[N], sufa[N], pa[N], sa[N], r[N]/*, nxt[N], pre[N]*/;
ll fp[M][N], fs[M][N];
inline ll askp(int l, int r){
    int k = lg[r - l + 1];
    return max(fp[k][l], fp[k][r - (1 << k) + 1]);
}
inline ll asks(int l, int r){
    int k = lg[r - l + 1];
    return max(fs[k][l], fs[k][r - (1 << k) + 1]);
}
inline int find_nxt(int st, ll now){
    assert(now >= a[st]);
//    if(nxt[st]){
//        now += prea[nxt[st] - 1] - prea[st - 1];
//        st = nxt[st];
//    }
    ll w = now - prea[st - 1];
    int l = st + 1, r = n, ans = st;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(askp(st + 1, mid) <= w){
            ans = mid;
            l = mid + 1;
        }
        else
          r = mid - 1;
    }
    return ans;
}
inline int find_pre(int st, ll now){
    assert(now >= a[st]);
//    if(pre[st]){
//        now += sufa[pre[st] + 1] - sufa[st + 1];
//        st = pre[st];
//    }
    ll w = now - sufa[st + 1];
    int l = 1, r = st - 1, ans = st;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(asks(mid, st - 1) <= w){
            ans = mid;
            r = mid - 1;
        }
        else
          l = mid + 1;
    }
    return ans;
}
inline void solve(){
    mx = 0;
    lg[0] = -1;
    n = read(), q = read();
    prea[0] = 0, sufa[n + 1] = a[n + 1] = 0;
    for(int i = 1; i <= n; ++i){
        a[i] = read(), prea[i] = prea[i - 1] + a[i];
        mx = max(mx, a[i]);
    }
    for(int i = n; i >= 1; --i)
      sufa[i] = sufa[i + 1] + a[i];
    for(int i = 1; i <= n; ++i){
        lg[i] = lg[i >> 1] + 1;
        x[i] = read();
        fp[0][i] = pa[i] = a[i] - prea[i - 1];
        fs[0][i] = sa[i] = a[i] - sufa[i + 1];
    }
    x[0] = x[1], x[n + 1] = x[n];
    for(int j = 1; j < M; ++j)
      for(int i = 1; i + (1 << j) - 1 <= n; ++i)
        fp[j][i] = max(fp[j - 1][i], fp[j - 1][i + (1 << (j - 1))]), fs[j][i] = max(fs[j - 1][i], fs[j - 1][i + (1 << (j - 1))]);
//    for(int i = 1; i <= n; ++i){
//        nxt[i] = pre[i] = 0;
//        nxt[i] = find_nxt(i, a[i]);
//        pre[i] = find_pre(i, a[i]);
//    }
    for(int i = 1; i <= q; ++i){
        b[i] = read(), y[i] = read(), r[i] = read();
        ll pos = y[i], now = b[i], rest = r[i];
        int R = upper_bound(x + 1, x + n + 1, pos) - x;
        int L = R - 1;
        bool flag = 0;
        while(1){
            if(now < a[L] && now < a[R])
              break;
            if(!flag){
            	if(R > n)
            	  break;
                int needpos = x[R] - pos;
                if(rest < needpos)
                  break;
                rest -= needpos;
                pos = x[R];
                if(now < a[R]){
                	flag ^= 1;
                	continue;
				}
                int nxt = find_nxt(R, now);
                if(rest < x[nxt] - pos){
                    int p = upper_bound(x + R, x + n + 1, pos + rest) - (x + 1);
                    now += prea[p] - prea[R - 1];
                    break;
                }
                else{
                    rest -= (x[nxt] - pos);
                    now += prea[nxt] - prea[R - 1];
                    if(rest < x[nxt + 1] - x[nxt])
                      break;
                    rest -= (x[nxt + 1] - x[nxt]);
                    pos = x[nxt + 1];
                    R = nxt + 1;
                }
                if(nxt == n)
                  break;
            }
            else{
            	if(!L)
            	  break;
                int needpos = pos - x[L];
                if(rest < needpos)
                  break;
                rest -= needpos;
                pos = x[L];
                if(now < a[L]){
                	flag ^= 1;
                	continue;
				}
                int pre = find_pre(L, now);
                if(rest < pos - x[pre]){
                    int p = lower_bound(x + 1, x + L + 1, pos - rest) - x;
                    now += sufa[p] - sufa[L + 1];
                    break;
                }
                else{
                    rest -= (pos - x[pre]);
                    now += sufa[pre] - sufa[L + 1];
                    if(rest < x[pre] - x[pre - 1])
                      break;
                    rest -= (x[pre] - x[pre - 1]);
                    pos = x[pre - 1];
                    L = pre - 1;
                }
                if(pre == 1)
                  break;
            }
            flag ^= 1;
        } 
        write(now);
        putchar((i == q) ? '\n' : ' ');
    }
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), T = read();
    while(T--)
      solve();
    return 0;
}
/*
0 1
6 6
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000


g++ brave.cpp -o brave -std=c++14 -O2 -Wall

./brave < brave1.in > brave1.out
./brave < brave2.in > brave2.out
./brave < brave3.in > brave3.out
./brave < brave4.in > brave4.out
./brave < brave5.in > brave5.out
./brave < brave6.in > brave6.out
./brave < brave7.in > brave7.out
./brave < brave8.in > brave8.out
./brave < brave9.in > brave9.out
./brave < brave10.in > brave10.out

diff brave1.out brave1.ans
diff brave2.out brave2.ans
diff brave3.out brave3.ans
diff brave4.out brave4.ans
diff brave5.out brave5.ans
diff brave6.out brave6.ans
diff brave7.out brave7.ans
diff brave8.out brave8.ans
diff brave9.out brave9.ans
diff brave10.out brave10.ans
*/