#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5 + 5, INF = 1e16;
int sid, T, n, q, a[N], x[N], pre[N];
int stk[N], st, lp[N], rp[N]; 

inline int get_as(int l, int r){
    return (l > r) ? 0 : (pre[r] - pre[l - 1]);
}

int l, r, mx, s, ps, tim, dir;
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    for(int id = 1; id <= T; ++id){
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i - 1] + a[i];
        for(int i = 1; i <= n; ++i) cin >> x[i];
        // if(id == 54){
        //     cout << n << ' ' << q << endl;
        //     for(int i = 1; i <= n; ++i) cout << a[i] << ' '; cout << '\n';
        //     for(int i = 1; i <= n; ++i) cout << x[i] << ' '; cout << '\n';
        //     return 0;
        // }

        st = 0;
        for(int i = 1; i <= n; ++i){
            while(st && a[stk[st]] <= a[i]) --st;
            lp[i] = stk[st]; stk[++st] = i;
        } 
        st = 0;
        for(int i = n; i; --i){
            while(st && a[stk[st]] <= a[i]) --st; 
            rp[i] = (!st ? (n + 1) : stk[st]); stk[++st] = i;
        }

        x[n + 1] = INF, x[0] = -INF;

        while(q--){
            dir = 1;
            cin >> s >> ps >> tim;

            if(ps > x[n]) {cout << s << ' '; continue;}
            int ovo = upper_bound(x + 1, x + 1 + n, ps) - x;
            if(tim < x[ovo] - ps) {cout << s << ' '; continue;}
            tim -= x[ovo] - ps;
            if(s >= a[ovo]){
                l = r = mx = ovo, s += a[ovo], ps = x[ovo];
            }
            else{
                if(ovo == 1 || a[ovo - 1] > s || tim < x[ovo] - x[ovo - 1]) {cout << s << ' '; continue;}
                l = r = mx = ovo - 1, s += a[ovo - 1], ps = x[ovo - 1], dir = -1;
                tim -= x[ovo] - x[ovo - 1]; 
            }
            
            // for(int i = 1; i <= n; ++i) cout << rp[i] << ' '; cout << '\n';
            // for(int i = 1; i <= n; ++i) cout << lp[i] << ' '; cout << '\n';
            // return 0;

            while(tim > 0){
                if(dir == 1){
                    if(r >= n) break;
                    if(a[r + 1] > s){
                        if(l <= 1) break;
                        if(a[l - 1] > s) break; 
                    }
                    int np = rp[mx];
                    if(x[np] - ps > tim){
                        int L = r, R = np, mid;
                        while(L + 1 < R){
                            mid = L + R >> 1;
                            if(x[mid] - ps > tim) R = mid;
                            else L = mid;
                        }
                        s += get_as(r + 1, R - 1);
                        break;
                    }
                    tim -= x[np] - ps, s += get_as(r + 1, np - 1), r = np - 1, ps = x[np];
                    if(s < a[np]) dir = -1;
                    else s += a[np], r = np, mx = np;
                }
                else{
                    if(l <= 1) break;
                    if(a[l - 1] > s){
                        if(r >= n) break;
                        if(a[r + 1] > s) break;
                    }
                    int np = lp[mx];
                    if(ps - x[np] > tim){
                        if(np == 0 && ps - x[1] <= tim){
                            s += get_as(1, l - 1);
                            break;
                        }
                        int L = np, R = l, mid;
                        while(L + 1 < R){
                            mid = L + R >> 1;
                            if(ps - x[mid] > tim) L = mid;
                            else R = mid;
                        } 
                        s += get_as(L + 1, l - 1);
                        break;
                    }
                    tim -= ps - x[np], s += get_as(np + 1, l - 1), l = np + 1, ps = x[np];
                    if(s < a[np]) dir = 1;
                    else s += a[np], l = np, mx = np;
                }
            }

            cout << s << ' ';
        }

        cout << endl;
    }
    return 0;
}