#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
#include <deque>
#include <map>
#include <set>
#include <unordered_map>
#include <bitset>
#define ll long long

using namespace std;

const int maxn = 5e5+7, INF = 1e9+7;
int C, T, n, q, a[maxn], x[maxn];
ll s[maxn], ans[maxn];

struct node{
    int a, x, lst, nxt;
}p[maxn];

void subtask_force(){
    while(q--){
        int y;
        ll b, r;
        scanf("%lld%d%lld", &b, &y, &r);
        p[0] = {0, -INF, 0, 1};
        for(int i = 1; i <= n; i++)
            p[i] = {a[i], x[i], i-1, i+1};
        p[n+1] = {0, INF, n, n+1};
        int pos;
        if(y < x[1]){
            pos = 0, p[0].x = y;
        }
        else if(y > x[n]){
            pos = n+1, p[n+1].x = y;
        }
        else{
            pos = lower_bound(x+1, x+n+1, y)-x;
            if(r+y < x[pos]){
                printf("%lld ", b);
                continue;
            }
            r -= x[pos]-y;
        }
        int dir = 1;
        while(true){
            if(b >= p[pos].a){
                b += p[pos].a;
                if(dir){
                    if(p[pos].nxt == n+1)
                        break;
                    if(r+p[pos].x < p[p[pos].nxt].x)
                        break;
                    r -= p[p[pos].nxt].x - p[pos].x;
                    p[p[pos].lst].nxt = p[pos].nxt;
                    p[p[pos].nxt].lst = p[pos].lst;
                    pos = p[pos].nxt;
                }
                else{
                    if(p[pos].lst == 0)
                        break;
                    if(r+p[p[pos].lst].x < p[pos].x)
                        break;
                    r -= p[pos].x - p[p[pos].lst].x;
                    p[p[pos].lst].nxt = p[pos].nxt;
                    p[p[pos].nxt].lst = p[pos].lst;
                    pos = p[pos].lst;
                }
            }
            else{
                dir ^= 1;
                if(dir){
                    if(p[pos].nxt == n+1)
                        break;
                    if(r+p[pos].x < p[p[pos].nxt].x)
                        break;
                    r -= p[p[pos].nxt].x - p[pos].x;
                    pos = p[pos].nxt;
                    if(b < p[pos].a)
                        break;
                }
                else{
                    if(p[pos].lst == 0)
                        break;
                    if(r+p[p[pos].lst].x < p[pos].x)
                        break;
                    r -= p[pos].x - p[p[pos].lst].x;
                    pos = p[pos].lst;
                    if(b < p[pos].a)
                        break;
                }
            }
        }
        printf("%lld ", b);
    }
    printf("\n");
    return;
}

struct ques{
    ll b, r, fb;
    int y, id;
    int rch;
}qs[maxn];
bool cmp(ques x, ques y){
    return x.b < y.b;
}

void subtask_B(){
    p[0] = {0, -INF, 0, 1};
    for(int i = 1; i <= n; i++)
        p[i] = {a[i], x[i], i-1, i+1};
    p[n+1] = {0, INF, n, n+1};
    for(int i = 1; i <= n; i++)
        s[i] = s[i-1] + a[i];
    while(q--){
        int y;
        ll b, r;
        scanf("%lld%d%lld", &b, &y, &r);
        int pos, stpos;
        if(y < x[1]){
            pos = 0, p[0].x = y;
        }
        else if(y > x[n]){
            pos = n+1, p[n+1].x = y;
        }
        else{
            pos = lower_bound(x+1, x+n+1, y)-x;
            if(r+y < x[pos]){
                printf("%lld ", b);
                continue;
            }
            r -= x[pos]-y;
        }
        stpos = pos;
        int dir = 1;
        while(true){
            if(b >= p[pos].a){
                b += p[pos].a;
                if(dir){
                    if(p[pos].nxt == n+1)
                        break;
                    if(r+p[pos].x < p[p[pos].nxt].x){
                        break;
                    }
                    r -= p[p[pos].nxt].x - p[pos].x;
                    p[p[pos].lst].nxt = p[pos].nxt;
                    p[p[pos].nxt].lst = p[pos].lst;
                    pos = p[pos].nxt;
                    if(b >= 30){
                        if(r+p[pos].x >= p[n].x)
                            b += s[n]-s[pos-1];
                        else{
                            int tmp = lower_bound(x+pos+1, x+n+1, r+x[pos]) - x-1;
                            b += s[tmp]-s[pos-1];
                        }
                        break;
                    }
                }
                else{
                    if(p[pos].lst == 0)
                        break;
                    if(r+p[p[pos].lst].x < p[pos].x)
                        break;
                    r -= p[pos].x - p[p[pos].lst].x;
                    p[p[pos].lst].nxt = p[pos].nxt;
                    p[p[pos].nxt].lst = p[pos].lst;
                    pos = p[pos].lst;
                    if(b >= 30){
                        if(p[pos].x-r <= p[1].x)
                            b += s[pos]-s[0];
                        else{
                            int tmp = lower_bound(x+pos+1, x+n+1, x[pos]-r) - x;
                            b += s[pos]-s[tmp-1];
                        }
                        break;
                    }
                }
            }
            else{
                dir ^= 1;
                if(dir){
                    if(p[pos].nxt == n+1)
                        break;
                    if(r+p[pos].x < p[p[pos].nxt].x)
                        break;
                    r -= p[p[pos].nxt].x - p[pos].x;
                    pos = p[pos].nxt;
                    if(b < p[pos].a)
                        break;
                }
                else{
                    if(p[pos].lst == 0)
                        break;
                    if(r+p[p[pos].lst].x < p[pos].x)
                        break;
                    r -= p[pos].x - p[p[pos].lst].x;
                    pos = p[pos].lst;
                    if(b < p[pos].a)
                        break;
                }
            }
        }
        printf("%lld ", b);
        for(int i = max(1,stpos-40); i <= min(n, stpos+40); i++)
            p[i] = {a[i], x[i], i-1, i+1};
        p[0] = {0, -INF, 0, 1};
        p[n+1] = {0, INF, n, n+1};
    }
    printf("\n");
    return;
}

int Find(ll r, int y){
    int L = 0, R = n+1, mid, res;
    while(L <= R){
        mid = (L + R) >> 1;
        if(y+r >= x[mid]){
            res = mid, L = mid+1;
        }
        else R = mid-1;
    }
    return res;
}

void subtask_C(){
    for(int i = 1; i <= q; i++){
        scanf("%lld%d%lld", &qs[i].b, &qs[i].y, &qs[i].r);
        qs[i].id = i;
    }
    for(int i = 1; i <= n; i++)
        s[i] = s[i-1] + a[i];
    sort(qs+1, qs+q+1, cmp);
    int it = 1;
    ll tmp = 0;
    x[0] = -INF, x[n+1] = INF;
    for(int i = 1; i <= n; i++){
        while(it <= q && qs[it].b+tmp < a[i]){
            qs[it].rch = i-1;
            qs[it].fb = tmp+qs[it].b;
            it++;
        }
        tmp += a[i];
    }
    while(it <= q){
        qs[it].rch = n;
        qs[it].fb = tmp+qs[it].b;
        it++;
    }
    for(int i = 1; i <= q; i++){
        int len = Find(qs[i].r, qs[i].y);
        if(len < qs[i].rch)
            ans[qs[i].id] = s[len]+qs[i].b;
        else ans[qs[i].id] = qs[i].fb;
    }
    for(int i = 1; i <= q; i++)
        printf("%lld ", ans[i]);
    printf("\n");
    return;
}


int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &C, &T);

    while(T--){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++)
            scanf("%d", &x[i]);
        if(n <= 2000 && q <= 2000)
            subtask_force();
        else if(C == 10 || C == 11 || C == 12)
            subtask_B();
        else if(C == 15 || C == 16 || C == 17)
            subtask_C();
        else subtask_force();
    }
    return 0;
}
