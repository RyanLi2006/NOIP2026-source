#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define fu(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ <= (_r_); _zzz_++)
#define fd(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ >= (_r_); _zzz_--)
#define scf scanf
#define prf printf

int cdata;
int n, q;
struct Mon{
    ll a, x;
}a[600010];
bool operator < (ll a, Mon b){
    return a < b.x;
}
struct Q{
    ll a, x, t;
}qs[600010];
bool vis[600010];

void runA(){
    fu(qq, 1, q){
        fu(i, 1, n)vis[i] = 1;
        auto [aa, xx, tt] = qs[qq];
        int f = 1;
        int cnt = n;
        auto it = upper_bound(a + 1, a + n + 1, xx);
        if(it == a + n + 1){
            prf("%lld ", aa);
            continue;
        }
        tt -= a[it - a].x - xx;
        xx = it - a;
        if(tt < 0){
            prf("%lld ", aa);
            continue;
        }
        if(aa >= a[xx].a)aa += a[xx].a, vis[xx] = 0, cnt--;
        else f = -1;
        // prf("%lld %lld %lld %lld %d\n", a[xx].x, a[xx].a,tt, aa, (int)f);

        while(tt > 0 && cnt){
            if(xx + f == 0 || xx + f == n + 1)break;
            xx += f;
            tt -= abs(a[xx - f].x - a[xx].x);
            // prf("%lld %lld %lld %lld\n", a[xx].x, a[xx].a, tt, aa);
            if(tt < 0)break;
            if(vis[xx] == 0)continue;
            if(aa >= a[xx].a)aa += a[xx].a, vis[xx] = 0, cnt--;
            else f = (f == -1 ? 1 : -1);
            // prf("%lld\n", aa);
        }
        prf("%lld ", aa);
    }
    prf("\n");
}
void run3(){
    fu(qq, 1, q){
        fu(i, 1, n)vis[i] = 1;
        set<int> st;
        auto [aa, xx, tt] = qs[qq];
        int f = 1;
        int cnt = n;
        auto it = upper_bound(a + 1, a + n + 1, xx);
        if(it == a + n + 1){
            prf("%lld ", aa);
            continue;
        }
        tt -= a[it - a].x - xx;
        xx = it - a;
        if(tt < 0){
            prf("%lld ", aa);
            continue;
        }
        if(aa >= a[xx].a)aa += a[xx].a, vis[xx] = 0, cnt--;
        else f = -1;
        // prf("%lld %lld %lld %lld %d\n", a[xx].x, a[xx].a,tt, aa, (int)f);

        while(tt > 0 && cnt){
            if(xx + f == 0 || xx + f == n + 1)break;
            xx += f;
            tt -= abs(a[xx - f].x - a[xx].x);
            // prf("%lld %lld %lld %lld\n", a[xx].x, a[xx].a, tt, aa);
            if(tt < 0)break;
            if(vis[xx] == 0)continue;
            if(aa >= a[xx].a)aa += a[xx].a, vis[xx] = 0, cnt--;
            else{
                f = (f == -1 ? 1 : -1);
                if(st.count(xx))break;
                st.insert(xx);
            }
            // prf("%lld\n", aa);
        }
        prf("%lld ", aa);
    }
    prf("\n");
}
ll mn[600010];
ll s[600010];
void runC(){
    ll nw = 0;
    fu(i, 1, n)mn[i] = s[i] = 0;
    fu(i, 1, n){
        mn[i] = mn[i - 1];
        s[i] = s[i - 1] + a[i].a;
        if(nw < a[i].a){
            mn[i] += a[i].a - nw;
            nw = a[i].a;
        }
        nw += a[i].a;
    }
    fu(qq, 1, q){
        auto [aa, xx, tt] = qs[qq];
        int l = 1, r = n, w = 0;
        while(l <= r){
            int mid = (l + r) / 2;
            if(aa >= mn[mid] && xx + tt >= a[mid].x){
                w = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        prf("%lld ", aa + s[w]);
    }
    prf("\n");
}

void solve(){
    scf("%d%d", &n, &q);
    fu(i, 1, n)scf("%lld", &a[i].a);
    fu(i, 1, n)scf("%lld", &a[i].x);
    fu(i, 1, q)scf("%lld%lld%lld", &qs[i].a, &qs[i].x, &qs[i].t);
    if(cdata==1||cdata==2||cdata==4||cdata==5||cdata==6)runA();
    else if(cdata==3||cdata==7||cdata==8||cdata==9)run3();
    else if(cdata==15||cdata==16||cdata==17)runC();
    else run3();
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int T;
    scf("%d%d", &cdata, &T);
    while(T--){
        solve();
    }

    return 0;
}