#include<bits/stdc++.h>
#define fo(i, l, r) for(int i = (l); i <= (r); ++i)
using namespace std;
typedef long long ll;
const int N = 500005;
int Tid, T, n, q, a[N], x[N];
ll s[N], c[N], d[N];
struct SegT{
    ll maxc, maxd;
}t[N << 2];
void push_up(int p){
    t[p].maxc = max(t[p << 1].maxc, t[p << 1 | 1].maxc);
    t[p].maxd = max(t[p << 1].maxd, t[p << 1 | 1].maxd);
    return;
}
void build(int p, int l, int r){
    t[p].maxc = t[p].maxd = LLONG_MIN;
    if(l == r) return t[p].maxc = c[l], t[p].maxd = d[l], void();
    int mid = (l + r) >> 1;
    build(p << 1, l, mid), build(p << 1 | 1, mid + 1, r);
    push_up(p);
    return;
}
int queryc(int p, int l, int r, int ql, int qr, ll k){
    if(r < ql || qr < l || t[p].maxc <= k) return -1;
    if(l == r) return t[p].maxc > k ? l : -1;
    int mid = (l + r) >> 1;
    int res = queryc(p << 1, l, mid, ql, qr, k);
    if(res != -1) return res;
    return queryc(p << 1 | 1, mid + 1, r, ql, qr, k);
}
int queryd(int p, int l, int r, int ql, int qr, ll k){
    if(r < ql || qr < l || t[p].maxd <= k) return -1;
    if(l == r) return t[p].maxd > k ? l : -1;
    int mid = (l + r) >> 1;
    int res = queryd(p << 1 | 1, mid + 1, r, ql, qr, k);
    if(res != -1) return res;
    return queryd(p << 1, l, mid, ql, qr, k);
}
signed main(){
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    // int cc = 0;
    cin >> Tid >> T; while(T--){
        // cc++;
        cin >> n >> q; fo(i, 1, n) cin >> a[i]; fo(i, 1, n) cin >> x[i];
        fo(i, 1, n) s[i] = s[i - 1] + a[i], c[i] = a[i] - s[i - 1], d[i] = a[i] + s[i];
        build(1, 1, n);
        // if(cc == 99109){
        //     cerr << n << ' ' << q << '\n';
        //     fo(i, 1, n) cerr << a[i] << ' '; cerr << '\n';
        //     fo(i, 1, n) cerr << x[i] << ' '; cerr << '\n';
        // }
        while(q--){
            ll b, y, rem; cin >> b >> y >> rem;
            // if(cc == 99109){
            //     cerr << b << ' ' << y << ' ' << rem << '\n';
            // }
            if(y > x[n]){
                cout << b << ' ';
                continue;
            }
            int l = 1, r = n, pos = n;
            while(l <= r){
                int mid = (l + r) >> 1;
                if(x[mid] > y){
                    pos = mid;
                    r = mid - 1;
                }else{
                    l = mid + 1;
                }
            }
            rem -= x[pos] - y;
            if(rem <= 0){
                if(rem == 0){
                    if(b >= a[pos]){
                        b += a[pos];
                    }
                }
                cout << b << ' ';
                continue;
            }
            int L, R, dir = 1;
            if(b >= a[pos]){
                L = pos, R = pos;
                b += a[pos];
            }else{
                if(pos == 1){
                    cout << b << ' ';
                    continue;
                }
                rem -= x[pos] - x[pos - 1], pos = pos - 1;
                if(rem <= 0){
                    if(rem == 0){
                        if(b >= a[pos]){
                            b += a[pos];
                        }
                    }
                    cout << b << ' ';
                    continue;
                }
                if(b < a[pos]){
                    cout << b << ' ';
                    continue;
                }
                L = pos, R = pos;
                b += a[pos];
                dir = -1;
            }
            // cerr << pos << ' ' << b << ' ' << rem << ' ' << dir << '\n';
            int cnt = 0;
            while(true){
                bool flag = false;
                if(dir == 1){
                    rem -= x[R] - x[pos], pos = R;
                    if(rem <= 0){
                        // if(rem == 0){
                        //     if(b >= a[pos]){
                        //         b += a[pos];
                        //     }
                        // }
                        break;
                    }
                    int res = queryc(1, 1, n, R + 1, n, b - s[R]);
                    // fo(i, R + 1, n){
                    //     if(c[i] > b - s[R]){
                    //         if(res != i){
                    //             cerr << b - s[R] << '\n';
                    //             fo(i, 1, n) cerr << c[i] << ' '; cerr << '\n';
                    //             cerr << t[1].maxc << '\n';
                    //         }
                    //         assert(res == i);
                    //         res = i;
                    //         break;
                    //     }
                    // }
                    int l = R + 1, r = n, ress = R;
                    while(l <= r){
                        int mid = (l + r) >> 1;
                        if(x[mid] - x[pos] <= rem){
                            ress = mid;
                            l = mid + 1;
                        }else{
                            r = mid - 1;
                        }
                    }
                    // cerr << res << ' ' << ress << ' ' << R << '\n';
                    if(res == -1 || ress < res){
                        b += s[ress] - s[pos];
                        break;
                    }
                    b += s[res - 1] - s[R], rem -= x[res] - x[pos], pos = res, dir = -1;
                    if(res - 1 != R){
                        flag = true;
                        R = res - 1;
                    }
                    // cerr << flag << ' ' << rem << ' ' << b << '\n';
                }else{
                    rem -= x[pos] - x[L], pos = L;
                    if(rem <= 0){
                        // if(rem == 0){
                        //     if(b >= a[pos]){
                        //         b += a[pos];
                        //     }
                        // }
                        break;
                    }
                    int res = queryd(1, 1, n, 1, L - 1, b + s[L - 1]);
                    // for(int i = L - 1; i >= 1; --i){
                    //     if(d[i] > b + s[L - 1]){
                    //         res = i;
                    //         break;
                    //     }
                    // }
                    int l = 1, r = L - 1, ress = L;
                    while(l <= r){
                        int mid = (l + r) >> 1;
                        if(x[pos] - x[mid] <= rem){
                            ress = mid;
                            r = mid - 1;
                        }else{
                            l = mid + 1;
                        }
                    }
                    // cerr << res << ' ' << ress << '\n';
                    if(res == -1 || ress > res){
                        b += s[pos - 1] - s[ress - 1];
                        break;
                    }
                    b += s[L - 1] - s[res], rem -= x[pos] - x[res], pos = res, dir = 1;
                    if(res + 1 != L){
                        flag = true;
                        L = res + 1;
                    }
                }
                if(!flag){
                    cnt++;
                    if(cnt >= 2) break;
                }else{
                    cnt = 0;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
// g++ brave.cpp -o brave -O2 -std=c++14 -static -Wall -Wextra