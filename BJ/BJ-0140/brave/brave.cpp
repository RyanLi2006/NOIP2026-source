#include <iostream>
#define int long long
using namespace std;
int a[500010], x[500010], n, q, s[500010], rs[500010];
int st[500010][20], rst[500010][20];
int lg[500010];
int rqst(int l, int r) {
    int k = lg[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
int rqrst(int l, int r) {
    int k = lg[r - l + 1];
    return max(rst[l][k], rst[r - (1 << k) + 1][k]);
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int testcase, T;
    cin >> testcase >> T; lg[0] = -1;
    for(int i = 1; i <= 500000; i++) lg[i] = lg[i >> 1] + 1;
    while(T--) {
        cin >> n >> q;
        s[0] = rs[n + 1] = 0;
        for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for(int i = n; i >= 1; i--) rs[i] = rs[i + 1] + a[i];
        for(int i = 1; i <= n; i++) st[i][0] = a[i] - s[i - 1], rst[i][0] = a[i] - rs[i + 1];
        for(int i = 1; i <= 19; i++) {
            for(int j = 1; j <= n - (1 << i) + 1; j++)
                st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
        }
        for(int i = 1; i <= 19; i++) {
            for(int j = 1; j <= n - (1 << i) + 1; j++)
                rst[j][i] = max(rst[j][i - 1], rst[j + (1 << (i - 1))][i - 1]);
        }
        for(int i = 1; i <= n; i++) cin >> x[i];
        //  if(T == 235) {
        //      cerr << n << ' ' << q << '\n';
        //     for(int i = 1; i <= n; i++) cerr << a[i] << ' ';
        //     cerr << '\n';
        //     for(int i = 1; i <= n; i++) cerr << x[i] << ' ';
        //     cerr << '\n';
       // }
        while(q--) {
            int b, y, rt; cin >> b >> y >> rt;
            //if(T == 235) { cerr << b << ' ' << y << ' ' << rt << '\n'; }
            int sp;
            if(y < x[1]) sp = 0;
            else if(y > x[n]) {
                cout << b << ' ';
                continue;
            }
            else {
                int l = 1, r = n, ans;
                while(l <= r) {
                    int mid = (l + r) >> 1;
                    if(y > x[mid]) ans = mid, l = mid + 1;
                    else r = mid - 1; 
                }
                sp = ans;
            }
            //cerr << "sp=" << sp << '\n';
            bool dir = 1; int L = sp + 1, R = sp, atk = b, pos = x[sp + 1];
            rt -= x[sp + 1] - y;
            bool sml = 0, smr = 0;
            while(rt >= 0) {
                //cerr << "stat=" << rt << ' ' << pos << ' ' << atk << ' ';
                int zxp;
                if(dir) {
                    int l = R + 1, r = n; zxp = n + 1;
                    while(l <= r) {
                        int mid = (l + r) >> 1;
                        int lim = rqst(R + 1, mid) + s[R];
                        if(atk >= lim) l = mid + 1;
                        else zxp = mid, r = mid - 1;
                    }
                    //cerr << zxp << '\n';
                    if(zxp == n + 1) {
                        if(rt < x[n] - pos) {
                            int np = pos + rt;
                            l = 1, r = n;
                            int nm;
                            while(l <= r) {
                                int mid = (l + r) >> 1;
                                if(np >= x[mid]) nm = mid, l = mid + 1;
                                else r = mid - 1;
                            }
                            atk += s[nm] - s[R];
                        }
                        else atk += s[n] - s[R];
                        break;
                    }
                    int tim = x[zxp] - pos; //cerr << tim << '\n';
                    if(rt - tim < 0) {
                        int np = pos + rt;
                        l = 1, r = n; int nm;
                        while(l <= r) {
                            int mid = (l + r) >> 1;
                            if(np >= x[mid]) nm = mid, l = mid + 1;
                            else r = mid - 1;
                        }
                        atk += s[nm] - s[R];
                        break;
                    }
                    else {
                        atk += s[zxp - 1] - s[R]; rt -= tim;
                        if(zxp - 1 == R) smr = 1;
                        else sml = smr = 0;
                        R = zxp - 1;
                        if(sml && smr) break;
                        if(L - 1 == 0) break;
                        int ntim = x[zxp] - x[L - 1];
                        rt -= ntim;
                        if(rt < 0) break;
                        pos = x[L - 1]; dir = !dir;
                    }
                }
                else {
                    int l = 1, r = L - 1; zxp = 0;
                    while(l <= r) {
                        int mid = (l + r) >> 1;
                        int lim = rqrst(mid, L - 1) + rs[L];
                        if(atk >= lim) r = mid - 1;
                        else zxp = mid, l = mid + 1;
                    }
                    //cerr << zxp << '\n';
                    if(zxp == 0) {
                        if(rt < pos - x[1]) {
                            int np = pos - rt;
                            l = 1, r = n;
                            int nm;
                            while(l <= r) {
                                int mid = (l + r) >> 1;
                                if(np <= x[mid]) nm = mid, r = mid - 1;
                                else l = mid + 1;
                            }
                            atk += s[L - 1] - s[nm - 1];
                        }
                        else atk += s[L - 1];
                        break;
                    }
                    int tim = pos - x[zxp];
                    if(rt - tim < 0) {
                        int np = pos - rt;
                        l = 1, r = n; int nm;
                        while(l <= r) {
                            int mid = (l + r) >> 1;
                            if(np <= x[mid]) nm = mid, r = mid - 1;
                            else l = mid + 1;
                        }
                        atk += s[L - 1] - s[nm - 1];
                        break;
                    }
                    else {
                        atk += s[L - 1] - s[zxp]; rt -= tim;
                        if(zxp + 1 == L) sml = 1;
                        else sml = smr = 0;
                        L = zxp + 1;
                        if(sml && smr) break;
                        if(R + 1 == n + 1) break;
                        int ntim = x[R + 1] - x[zxp];
                        rt -= ntim;
                        if(rt < 0) break;
                        pos = x[R + 1]; dir = !dir;
                    }
                }
            }
            cout << atk << ' '; //cerr << '\n';
        }
        cout << '\n';
        for(int i = 1; i <= n; i++) st[i][0] = rst[i][0] = 0;
    }
    return 0;
}