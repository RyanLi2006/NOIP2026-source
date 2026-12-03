#include<bits/stdc++.h>
using namespace std;
struct quest{
    long long b, y, t, id;
} q[500005];
bool cmp(quest a, quest b){
    return a.y < b.y;
} long long n, m, a[500005], x[500005], c, t, sumar[500005], sumal[500005];
struct node{
    long long l, r, mx, tg;
}; struct sg_tree{
    node tr[2000006];
    void build(long long l, long long r, long long i, long long f){
        tr[i] = {l, r, 0, 0};
        if(l == r){
            if(f) tr[i].mx = a[l] - sumar[l - 1];
            else tr[i].mx = a[l] - sumal[l +1]; return;
        } long long mid = (l + r) / 2;
        build(l, mid, 2 * i, f), build(mid +1, r, 2 * i +1, f);
    } void push_down(long long i){
        tr[2 *i].mx += tr[i].tg, tr[2* i].tg += tr[i].tg;
        tr[2 *i +1].mx += tr[i].tg, tr[2* i + 1].tg += tr[i].tg; tr[i].tg = 0;
    } void add(long long l, long long r, long long v, long long i){
        if(l <= tr[i].l && tr[i].r <= r){
            tr[i].mx += v, tr[i].tg += v; return;
        } long long mid = (tr[i].l + tr[i].r) / 2; push_down(i);
        if(l <= mid) add(l, r, v, 2 * i);
        if(r > mid) add(l, r, v, 2 *i +1);
        tr[i].mx = max(tr[2*i].mx, tr[2 * i +1].mx);
    } long long ask(long long l, long long r, long long i){
        //printf("%lld %lld %lld\n", l, r, i);
        if(l <= tr[i].l && tr[i].r <= r) return tr[i].mx;
        long long mid = (tr[i].l +tr[i].r) / 2, ans = -1E18; push_down(i);
        if(l <= mid) ans = max(ans, ask(l, r, 2 * i));
        if(r > mid) ans = max(ans, ask(l, r, 2 * i + 1));
        //printf("done\n");
        return ans;
    }
} sgtrr, sgtrl;
long long findr(long long t, long long b, long long r, long long xr){
    long long L = r, R = n, mid, ans = r - 1; //printf("FR\n");
    while(L <= R){
        mid = (L + R) / 2;
        printf("FR %lld %lld %lld %lld\n", L, R, mid, r);
        if(sgtrr.ask(r, mid, 1) > b - sumar[r - 1] || t < x[mid] - xr) R = mid - 1;
        else ans = mid, L = mid +1;
    } printf("%lld\n", ans);
    return ans + 1;
}long long findl(long long t, long long b, long long l, long long xl){
    long long L = 1, R = l, mid, ans = l + 1;
    while(L <= R){
        mid = (L + R) / 2;
        printf("FL %lld %lld %lld %lld  %lld\n", L, R, mid, l, sgtrr.ask(mid, l, 1));
        if(sgtrr.ask(mid, l, 1) > b - sumal[l + 1] || t < xl - x[mid]) L = mid + 1;
        else ans = mid, R = mid -1;
    } printf("%lld\n", ans);
    return ans - 1;
}
int main(){
    freopen("brave1.in", "r", stdin);// freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--){
        scanf("%lld%lld", &n, &m); memset(sumal, 0, sizeof(sumal)), memset(sumar, 0, sizeof(sumar));
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), sumar[i] = sumar[i-1] + a[i];
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        for(int i = n; i >= 1; i--) sumal[i] = a[i] + sumal[i +1];
        sgtrl.build(1, n, 1, 0), sgtrr.build(1, n, 1, 1);
        for(int i = 1; i <= m; i++) scanf("%lld%lld%lld", &q[i].b, &q[i].y, &q[i].t), q[i].id = i;
        long long cnt = 1;
        for(int i = 1; i <= m; i++){
            while(x[cnt] < q[i].y && cnt <= n) cnt++;
            long long l = cnt - 1, r = cnt, xl = q[i].y, xr = q[i].y, t = q[i].t, b = q[i].b, f = 1, fi = 0;
            printf("stq %lld %lld %lld   %lld %lld\n", q[i].b, q[i].y, q[i].t, cnt, cnt - 1);
            while(1){
                if(t < 0) break;
                if(f){
                    if(r == n + 1) break;
                    long long lst = r;
                    //while(t >= x[r] - xr && b >= a[r] && r <= n) b += a[r], t -= x[r] - xr, xr = x[r], r++;
                    r = findr(t, b, r, xr), t -= x[r - 1] - xr, b += sumar[r - 1] - sumar[lst - 1];
                    if(r <= n) t -= x[r] - xr, xr = x[r];
                    if(r == n + 1 || (r == lst && fi)) break; f = 0, t -= xr - xl;
                }else{
                    if(l == 0) break;
                    long long lst = l;
                    //while(t >= xl - x[l] && b >= a[l] && l >= 1) b += a[l], t -= xl - x[l], xl = x[l], l--;
                    l = findl(t, b, l, xl), t -= xl - x[l + 1], b += sumal[l + 1] - sumal[lst + 1];
                    if(l > 0) t -= xl - x[l], xl = x[l];
                    if(l == 0 || (l == lst && fi)) break; f = 1, t -= xr - xl;
                } fi = 1; printf("%lld %lld\n", l, r);
            } printf("%lld\n", b);
        }
    }
    return 0;
}
//t2 tiaobuwanle