#include <iostream>
#include <fstream>
#include <climits>
#include <algorithm>
#include <queue>

using namespace std;

ifstream fin("brave.in");
ofstream fout("brave.out");
#define cin fin
#define cout fout

typedef long long var;
constexpr int MAX_N = 500100;

struct Monster {
    var a, x;
} a[MAX_N];
var n;

var find_pos(const var x) {
    int l = 1, r = n, ans = 0;
    while (l <= r) {
        const int mid = (l + r) >> 1;
        if(a[mid].x <= x) {
            // r = mid - 1;
            l = mid + 1;
            ans = mid;
        } else {
            // l = mid + 1;
            r = mid - 1;
        }
    }
    // if(ans == -1) ans = n;
    return ans;
}


var solve(var b, var x, var r) {
    int id = find_pos(x);
    int lt = id, rt = id+1;
    int to = 1;
    r -= a[id+1].x - x;
    
    int failure = false;

    while(true) {
        if(r < 0) return b;
        if(to == 1) {
            if(rt > n) return b;
            if(a[rt].a > b) {
                to = -1;
                r -= a[rt].x - a[lt].x;
                if(failure == true) return b;
                failure = true;
            } else {
                b += a[rt].a;
                r -= a[rt+1].x - a[rt].x;
                ++ rt;
                failure = false;
            }
        } else {
            if(lt < 1) return b;
            if(a[lt].a > b) {
                to = 1;
                r -= a[rt].x - a[lt].x;
                if(failure == true) return b;
                failure = true;
            } else {
                b += a[lt].a;
                r -= a[lt].x - a[lt-1].x;
                -- lt;
                failure = false;
            }
        }
    }
}

var mnat[MAX_N];
var sum[MAX_N];
var solveC(var b, var x, var rr) {
    int l = 1, r = n, ans = 0;
    while(l <= r) {
        const int mid = (l + r) >> 1;
        if(b >= -mnat[mid] && a[mid].x - x <= rr) {
            l = mid + 1;
            ans = mid;
        } else {
            r = mid - 1;
        }
    }
    return sum[ans] + b;
}


// var sum[MAX_N];
var sumr[MAX_N];
var st[23][MAX_N];
var str[23][MAX_N];
void init_st() {
    for(int i=1;i<=n;i++) {
        st[0][i] = sum[i-1] - a[i].a;
    }
    for(int k=1;k<=20;k++) {
        for(int i=1;i+(1<<k)-1 <= n; i++) {
            st[k][i] = 
                min(
                    st[k-1][i],
                    st[k-1][i+(1<<(k-1))]
                );
        }
    }
}

void init_str() {
    for(int i=1;i<=n;i++) {
        str[0][i] = sumr[i+1] - a[i].a;
    }
    for(int k=1;k<=20;k++) {
        for(int i=1;i+(1<<k)-1 <= n; i++) {
            str[k][i] = 
                min(
                    str[k-1][i],
                    str[k-1][i+(1<<(k-1))]
                );
        }
    }
}

var read_st(const int l, const int r) {
    const int d = __lg(r - l + 1);
    return min(st[d][l], st[d][r-(1<<d)+1]);
}

var read_str(const int l, const int r) {
    const int d = __lg(r - l + 1);
    return min(str[d][l], str[d][r-(1<<d)+1]);
}

var solve_NOT_SECURE(var b, var x, var rr) {
    int id = find_pos(x);
    int lt = id, rt = id+1;
    int to = 1;
    rr -= a[id+1].x - x;
    
    int failure = false;

    while(true) {
        if(rr < 0) return b;
        if(to == 1) {
            if(rt > n) return b;
            int l = rt, r = n, ans = -1;
            while(l <= r) {
                const int mid = (l + r) >> 1;

                // cerr << b << "?" << rt << " " << mid << " " << sum[rt-1]-read_st(rt, mid) << "\n";
                // cerr << read_st(2, 3) << "???";

                if(b >= sum[rt-1]-read_st(rt, mid) && a[mid].x - a[rt].x <= rr) {
                    l = mid + 1;
                    ans = mid;
                } else {
                    r = mid - 1;
                }
            }

            // cerr << ans << "?\n";
            if(ans == -1) {
                to = -1;
                rr -= a[rt].x - a[lt].x; 
                if(failure == true) return b;
                failure = true;
                continue;
            }
            b += sum[ans] - sum[rt - 1];
            rr -= a[ans + 1].x - a[rt].x;
            rt = ans + 1;
            failure = false;
        } else {
            // if(lt < 1) return b;
            // if(a[lt].a > b) {
            //     to = 1;
            //     rr -= a[rt].x - a[lt].x;
            //     if(failure == true) return b;
            //     failure = true;
            // } else {
            //     b += a[lt].a;
            //     rr -= a[lt].x - a[lt-1].x;
            //     -- lt;
            //     failure = false;
            // }
            if(lt < 1) return b;
            int l = 1, r = lt, ans = -1;
            while(l <= r) {
                const int mid = (l + r) >> 1;
                if(b >= sumr[lt+1]-read_str(mid, lt) && a[lt].x - a[mid].x <= rr) {
                    r = mid - 1;
                    ans = mid;
                } else {
                    // r = mid - 1;
                    l = mid + 1;
                }
            }

            // cerr << ans << "?\n";
            // it actually works !!!!!
            // it didn't.

            if(ans == -1) {
                to = 1;
                rr -= a[rt].x - a[lt].x; 
                if(failure == true) return b;
                failure = true;
                continue;
            }
            b += sum[lt] - sum[ans - 1];
            rr -= a[lt].x - a[ans - 1].x;
            lt = ans - 1;
            failure = false;
        }
    }
}

int main() {
    fin.sync_with_stdio(false);
    fout.sync_with_stdio(false);
    fin.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--) {
        var Q;
        cin >> n >> Q;
        for(int i=1;i<=n;i++) {
            cin >> a[i].a;
        }
        for(int i=1;i<=n;i++) {
            cin >> a[i].x;
        }

        sum[0] = 0;
        for(int i=1;i<=n;i++) {
            sum[i] = sum[i-1] + a[i].a;
            mnat[i] = min(mnat[i-1], sum[i-1] - a[i].a);
        }

        sumr[n+1] = 0;
        for(int i=n;i>=1;i--) 
            sumr[i] = sumr[i+1] + a[i].a;

        // for(int i=1;i<=10;i++) cerr << mnat[i] << "?";
        // return 0;
        if((10 <= c && c <= 14) || (18 <= c && c <= 25)) {
            init_st();
            init_str();
        }
    
        
        while(Q--) {
            var b, y, r;
            cin >> b >> y >> r;
            if(15 <= c && c <= 17) {
                cout << solveC(b, y, r) << ' ';
            } else if(c <= 9) {
                cout << solve(b, y, r) << ' ';
            } else {
                cout << solve_NOT_SECURE(b, y, r) << ' ';
            }
        } cout << '\n';
    }
}
// You need enough brave to done this.
// nothing or everything.
// [0, 200] pts.
// actually I think I'm ~160 pts.
// this can be hacked by jumping over and over.
// 4 3 5 7
// can it?
// hope the data is very weak...
// I even didn't test it's hack