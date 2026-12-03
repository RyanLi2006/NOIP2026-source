#include<bits/stdc++.h>
#define int long long
#define FLE(s) freopen(s".in", "r", stdin);freopen(s".out", "w", stdout);
using namespace std;
const int N = 5e5 + 5, Log = 20;
int cas, T;
int n, q;
int a[N], px[N], pre[N], suf[N];
int lg[N + 5];

//365 kilometer road
//dark souls
struct ST{
    int st[N][Log + 5];
    inline void build1(){
        for(int i = 1;i <= n;i++) st[i][0] = a[i] - pre[i - 1];
        for(int i = 1;i <= Log;i++){
            int len = 1 << i;
            for(int j = 1;j <= n - len + 1;j++){
                st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
            }
        }
    }

    inline void build2(){
        for(int i = 1;i <= n;i++) st[i][0] = a[i] - suf[i + 1];
        for(int i = 1;i <= Log;i++){
            int len = 1 << i;
            for(int j = 1;j <= n - len + 1;j++){
                st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
            }
        }
    }

    inline int query(int l, int r){
        int len = r - l + 1;
        int c = lg[len];
        return max(st[l][c], st[r - (1 << c) + 1][c]);
    }
}st1, st2;

inline bool checkL(int s, int b, int tim, int p, int tmp){
    if(px[tmp] > s + tim) return 0;
    int mx = st1.query(p, tmp) + pre[p - 1];
    if(b >= mx) return 1;
    else return 0;
}

inline int getL(int s, int b, int tim){
    int l = lower_bound(px + 1, px + n + 1, s) - px, r = n, ans = l - 1;
    int pp = l;
    while(l <= r){
        int mid = (l + r) / 2;
        if(checkL(s, b, tim, pp, mid)){
            ans = mid;
            l = mid + 1;
        }else r = mid - 1;
    }
    return ans;
}

inline bool checkR(int s, int b, int tim, int p, int tmp){
    if(s - tim > px[tmp]) return 0;
    int mx = st2.query(tmp, p) + suf[p + 1];
    if(b >= mx) return 1;
    else return 0;
}

inline int getR(int s, int b, int tim){
    int l = 1, r = lower_bound(px + 1, px + n + 1, s) - px, ans = r;
    if(s != px[r]) r -= 1;
    int pp = r;
    while(l <= r){
        int mid = (l + r) / 2;
        if(checkR(s, b, tim, pp, mid)){
            ans = mid;
            r = mid - 1;
        }else l = mid + 1;
    }
    return ans;
}

inline void solve(){
    cin>> n>> q;
    for(int i = 1;i <= n;i++) cin>> a[i];
    for(int i = 1;i <= n;i++) cin>> px[i];
    for(int i = 1;i <= n;i++){
        pre[i] = pre[i - 1] + a[i];
    }
    for(int i = n;i >= 1;i--){
        suf[i] = suf[i + 1] + a[i];
    }
    st1.build1(), st2.build2();
    for(int i = 1;i <= q;i++){
        int b, y, tim, l, ll, rr, r, now = y; cin>> b>> y>> tim;
        l = r = y;int cnt = 1;
        while(1){
            if(cnt == 1){
                int Lans = getL(y, b, tim);
                int pp = lower_bound(px + 1, px + n + 1, y) - px - 1;
                b += pre[Lans] - pre[pp];
                r = px[Lans + 1];
                rr = Lans;
                if(Lans == n){ // win
                    cout<< b<< ' ';
                    break;
                }
                tim -= r - y;
                if(tim <= 0){
                    cout<< b<< ' ';
                    break;
                }
                tim -= r - px[pp];
                if(tim < 0){ cout<< b<< ' '; break;}
                int Rans = getR(px[pp], b, tim);
                b += pre[pp] - pre[Rans - 1];
                l = px[Rans - 1];
                ll = Rans - 1;
                if(Rans == 1){
                    cout<< b<< ' ';
                    break;
                }
                tim -= px[pp] - l + r - l;
                if(tim <= 0){
                    cout<< b<< ' ';
                    break;
                }
            }
            else{
                int Lans = getL(r, b, tim);
                if(Lans == rr){ // didn't move
                    cout<< b<< ' ';
                    break;
                }
                b += pre[Lans] - pre[rr];
                rr = Lans;
                if(Lans == n){
                    cout<< b<< ' ';
                    break;
                }
                tim -= px[Lans + 1] - r + (r - l);
                r = px[Lans + 1];
                if(tim < 0){
                    cout<< b<< ' ';
                    break;
                }
                int Rans = getR(l, b, tim);
                if(Rans == ll){ cout<< b<< ' '; break;}
                b += pre[ll] - pre[Rans - 1];
                ll = Rans - 1;
                if(Rans == 1){cout<< b<< ' '; break;}
                tim -= l - px[ll] - 1;
                l = px[ll];
                tim -= (r - l);
                if(tim <= 0){ cout<< b<< ' '; break;}
            }
        }
    }cout<< '\n';
}

signed main(){
    FLE("brave");
    ios::sync_with_stdio(false);
    cin.tie(0);
    lg[1] = 0;
    for(int i = 2;i <= N;i++){
        lg[i] = lg[i >> 1] + 1;
    }
    cin>> cas>> T;
    while(T--) solve();
    return 0;
}
