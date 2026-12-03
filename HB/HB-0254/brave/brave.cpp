#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500001], x[500001], p[500002][2], res[500001];
struct query{int id, b, y, r;}qs[500001];
bool cmp(query a, query b){return a.y < b.y;}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t, n, q, b, y, r, lb, rb, cur, dir, nxt, bl, br, mid, ans;
    bool failm;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            scanf("%lld", &a[i]);
            a[i] += a[i - 1];
        }
        for(int i = 1; i <= n; i++)scanf("%lld", &x[i]);
        for(int i = 1; i <= n; i++){
            ans = i - 1;
            while(ans >= 1 && a[ans] - a[ans - 1] <= a[i] - a[ans] + a[i] - a[i - 1])ans = p[ans][0];
            p[i][0] = ans;
        }
        for(int i = n; i >= 1; i--){
            ans = i + 1;
            while(ans <= n && a[ans] - a[ans - 1] <= a[ans - 1] - a[i - 1] + a[i] - a[i - 1])ans = p[ans][1];
            p[i][1] = ans;
        }
        for(int i = 1; i <= q; i++){
            scanf("%lld%lld%lld", &qs[i].b, &qs[i].y, &qs[i].r);
            qs[i].id = i;
        }
        sort(qs + 1, qs + q + 1, cmp);
        cur = 1;
        for(int i = 1; i <= q; i++){
            while(cur <= n && x[cur] < qs[i].y)cur++;
            qs[i].r -= abs(x[cur] - qs[i].y);
            qs[i].y = cur;
        }
        for(int i = 1; i <= q; i++){
            b = qs[i].b;
            cur = qs[i].y;
            y = x[cur];
            r = qs[i].r;
            dir = 1;
            lb = cur - 1;
            rb = cur;
            failm = false;
            while(cur >= 1 && cur <= n && r >= abs(x[cur] - y)){
                r -= abs(x[cur] - y);
                y = x[cur];
                nxt = p[cur][dir];
                if(b < a[cur] - a[cur - 1]){
                    if(failm)break;
                    failm = true;
                    dir = 1 - dir;
                    if(dir == 1)nxt = rb;
                    else nxt = lb;
                }else{
                    failm = false;
                    if(dir == 1){
                        bl = ans = cur;
                        br = nxt - 1;
                        while(bl <= br){
                            mid = (bl + br) >> 1;
                            if(br == nxt - 1)mid = br;
                            if(r >= x[mid] - y){
                                ans = mid;
                                bl = mid + 1;
                            }else br = mid - 1;
                        }
                        b += a[ans] - a[cur - 1];
                        rb = nxt;
                    }else{
                        bl = nxt + 1;
                        br = ans = cur;
                        while(bl <= br){
                            mid = (bl + br) >> 1;
                            if(bl == nxt + 1)mid = bl;
                            if(r >= y - x[mid]){
                                ans = mid;
                                br = mid - 1;
                            }else bl = mid + 1;
                        }
                        b += a[cur] - a[ans - 1];
                        lb = nxt;
                    }
                }
                cur = nxt;
            }
            res[qs[i].id] = b;
        }
        for(int i = 1; i <= q; i++)printf("%lld ", res[i]);
        cout << "\n";
    }
    return 0;
}
