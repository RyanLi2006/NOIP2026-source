#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 500010, K = 20;
#define DEBUG 0

int CC, TT;
int n, q;
LL a[N], sa[N];
LL x[N];
LL b[N], y[N], rr[N];

int stk[N], top;
int lfa[N][K], rfa[N][K];
// lfa: a[fai] + sa[fai] > a[i] + sa[i]

inline LL lval(int x){
    return a[x] + sa[x];
}

inline LL rval(int x){
    return a[x] - sa[x - 1];
}

bool firsttry;
inline bool hopright(LL &nowb, LL &pos, LL &tim, int &l, int &r){
    int u = r;
    if(rval(u) > nowb - sa[r - 1]){
        if(firsttry){
            LL len = x[r] - pos;
            if(len > tim) return false;
            tim -= len;
            pos = x[r];
            return true;
        }
        return false;
    }
    for(int i = K - 1; i >= 0; i--){
        if(rfa[u][i] == 0) continue;
        if(rval(rfa[u][i]) <= nowb - sa[r - 1]) u = rfa[u][i];
    }
    int lastr = r;
    r = rfa[u][0]; if(r == 0) r = n + 1;
    LL len = x[r] - pos;
    if(r == n + 1) len = tim + 1;
    if(len > tim){
        LL newpos = pos + tim;
        #if DEBUG
        printf("nowpos is %lld, newr is %d\n", newpos, upper_bound(x + 1, x + n + 1, newpos) - x);
        #endif // DEBUG
        r = upper_bound(x + 1, x + n + 1, newpos) - x;
        nowb += sa[r - 1] - sa[lastr - 1];
        if(r < lastr) r = lastr;
        return false;
    }
    nowb += sa[r - 1] - sa[lastr - 1];
    tim -= len;
    pos = x[r];
    return true;
}

inline bool hopleft(LL &nowb, LL &pos, LL &tim, int &l, int &r){
    #if DEBUG
    printf("infunc hopleft, finding where i can go\n");
    #endif // DEBUG
    int u = l;
    if(lval(u) > nowb + sa[l]){
        return false;
    }
    for(int i = K - 1; i >= 0; i--){
        if(lfa[u][i] == 0) continue;
        if(lval(lfa[u][i]) <= nowb + sa[l]){
            #if DEBUG
            printf("u go left from %d to %d\n", u, lfa[u][i]);
            #endif // DEBUG
            u = lfa[u][i];
        }
    }
    int lastl = l;
    l = lfa[u][0]; if(l == 0) l = 0;
    LL len = pos - x[l];
    if(l == 0) len = tim + 1;
    if(len > tim){
        LL newpos = pos - tim;
        #if DEBUG
        printf("nowpos is %lld-%lld, newl is %d\n", pos, tim, lower_bound(x + 1, x + n + 1, newpos) - x - 1);
        #endif // DEBUG
        l = lower_bound(x + 1, x + n + 1, newpos) - x - 1;
        if(l > lastl) l = lastl;
        return false;
    }
    nowb += sa[lastl] - sa[l];
    tim -= len;
    pos = x[l];
    return true;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &CC, &TT);
    while(TT--){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        for(int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        for(int i = 1; i <= q; i++)
            scanf("%lld%lld%lld", &b[i], &y[i], &rr[i]);
        sa[0] = 0;
        for(int i = 1; i <= n; i++)
            sa[i] = sa[i - 1] + a[i];

        // if wrong check init, is father correct?
        for(int i = 0; i < K; i++)
            for(int j = 0; j <= n + 1; j++)
                lfa[j][i] = rfa[j][i] = 0;

        top = 0;
        for(int i = 1; i <= n; i++){
            while(top && lval(stk[top]) <= lval(i))
                top--;
            if(top == 0) lfa[i][0] = 0;
            else lfa[i][0] = stk[top];
            stk[++top] = i;
        }
        top = 0;
        for(int i = n; i >= 1; i--){
            while(top && rval(stk[top]) <= rval(i))
                top--;
            if(top == 0) rfa[i][0] = 0;
            else rfa[i][0] = stk[top];
            stk[++top] = i;
        }
        lfa[0][0] = rfa[0][0] = 0;

        for(int i = 1; i < K; i++)
            for(int j = 1; j <= n; j++)
                lfa[j][i] = lfa[lfa[j][i - 1]][i - 1];
        for(int i = 1; i < K; i++)
            for(int j = 1; j <= n; j++)
                rfa[j][i] = rfa[rfa[j][i - 1]][i - 1];
        /*for(int i = 0; i < K; i++){
            for(int j = 1; j <= n; j++)
                printf("lfa[%d][%d] = %d ", j, i, lfa[j][i]);
            puts("");
        }*/
        // can it be faster?

        for(int cur = 1; cur <= q; cur++){
            LL nowb = b[cur], pos = y[cur], tim = rr[cur];
            int l = lower_bound(x + 1, x + n + 1, pos) - x - 1;
            int r = l + 1;

            #if DEBUG
            printf("query #%d, at first, l = %d, r = %d, have %lld time remains\n", cur, l, r, tim);
            #endif // DEBUG

            firsttry = 1;
            if(!hopright(nowb, pos, tim, l, r)){
                #if DEBUG
                printf("can't reach at first jump, l = %d, r = %d\n", l, r);
                #endif // DEBUG
                printf("%lld%c", b[cur] + sa[r - 1] - sa[l], cur == q ? '\n' : ' ');
                continue;
            }
            if(tim == 0){
                printf("%lld%c", b[cur] + sa[r - 1] - sa[l], cur == q ? '\n' : ' ');
                continue;
            }
            #if DEBUG
            printf("hop right, l = %d, r = %d, b is now %lld, have %lld time remains\n", l, r, nowb, tim);
            #endif // DEBUG
            firsttry = 0;

            while(1){
                if(!hopleft(nowb, pos, tim, l, r)){
                    #if DEBUG
                    printf("can't reach when trying to hop left, l = %d, r = %d\n", l, r);
                    #endif // DEBUG
                    break;
                }
                if(tim == 0) break;
                #if DEBUG
                printf("hop left, l = %d, r = %d, b is now %lld\n", l, r, nowb);
                #endif // DEBUG
                if(!hopright(nowb, pos, tim, l, r)){
                    #if DEBUG
                    printf("can't reach when trying to hop right, l = %d, r = %d\n", l, r);
                    #endif // DEBUG
                    break;
                }
                if(tim == 0) break;
                #if DEBUG
                printf("hop right, l = %d, r = %d, b is now %lld\n", l, r, nowb);
                #endif // DEBUG
            }
            printf("%lld%c", b[cur] + sa[r - 1] - sa[l], cur == q ? '\n' : ' ');
        }
        fill(a, a + n + 1, 0);
        fill(sa, sa + n + 1, 0);
        fill(x, x + n + 1, 0);
        fill(b, b + q + 1, 0);
        fill(y, y + q + 1, 0);
        fill(rr, rr + q + 1, 0);
    }
    return 0;
}
