#include<bits/stdc++.h>
using namespace std;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    long long c;
    long long t;
    cin >> c >> t;
    long long n;
    long long q;
    for(int i = 0; i < t; ++i) {
        cin >> n >> q;
        long long a[n];
        long long x[n];
        for(int j = 0; j < n; ++j) {
            cin >> a[j];
        }
        for(int j = 0; j < n; ++j) {
            cin >> x[j];
        }
        for(int j = 0; j < q; ++j) {
            long long b;
            long long y;
            long long r;
            long long ri = n - 1;
            long long le = 0;
            long long to = 1;
            cin >> b >> y >> r;
            if(y < x[0]) {
                le = -1;
                ri = 0;
            } else if(y > x[n-1]) {
                le = n - 1;
                ri = -1;
            } else {
                while(le < ri) {
                    long long mid = (le + ri) / 2;
                    if(y > x[mid] && y < x[mid+1]) {
                        le = mid;
                        ri = mid + 1;
                        break;
                    } else if(y < x[mid]) {
                        ri = mid;
                    } else if(y > x[mid + 1]) {
                        le = mid + 1;
                    }
                }
            }
            while(r > 0) {
                if(to == 1) {
                    if(ri == -1) {
                        break;
                    } else if(b >= a[ri]) {
                        r = r - (x[ri] - y);
                        if(r < 0) {
                            break;
                        }
                        y = x[ri];
                        b = b + a[ri];
                        ri = ri + 1;
                        if(ri > n - 1) {
                            ri = -1;
                        }
                    } else if(b < a[ri]) {
                        r = r - (x[ri] - y);
                        if(r < 0) {
                            break;
                        }
                        y = x[ri];
                        to = 0;
                    }
                }
                if(to == 0) {
                    if(le == -1) {
                        break;
                    } else if(b >= a[le]) {
                        r = r - (y - x[le]);
                        if(r < 0) {
                            break;
                        }
                        y = x[le];
                        b = b + a[le];
                        le = le - 1;
                    } else if(b < a[le]) {
                        r = r - (y - x[le]);
                        if(r < 0) {
                            break;
                        }
                        y = x[le];
                        to = 1;
                    }
                }
                if(b < a[le] && b < a[ri]) {
                    break;
                }
            }
            cout << b << " ";
//            cout << le << " " << ri << endl;
        }
        cout << endl;
    }
    return 0;
}