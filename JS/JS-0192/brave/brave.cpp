#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 500010;
int n, q;
int a[N];
int x[N];
int qzh[N];
int lstnd[N]; //least need
int c;

bool checkB(){
    if (c == 3 || (c >= 10 && c <= 12)) return 1;
    return 0;
}

bool checkC(){
    //if (c == 0) return 1;
    if (c >= 15 && c <= 17) return 1;
    return 0;
}

inline int subtaskB(int b, int y, int t){
    int l, r;
    r = upper_bound(x+1, x+n+1, y)-x;
    l = r-1;
    int d = 1; // 1 ->   2 <-
    int nowt = x[r] - y;
    int flag = 0;
    while(nowt <= t && flag <= 2){
        if (b >= 30){
            if (d == 1){
                int maxrh = x[r] + (t-nowt);
                if (maxrh >= x[n]){
                    return b + (qzh[n]-qzh[r-1]);
                }
                int maxr = upper_bound(x+1, x+n+1, maxrh)-x-1;
                return b + (qzh[maxr]-qzh[r-1]);
            }
            else{
                int minrh = x[l] - (t-nowt);
                if (minrh <= x[1]){
                    return b + qzh[l];
                }
                int minl = lower_bound(x+1, x+n+1, minrh)-x;
                return b + (qzh[l]-qzh[minl-1]);
            }
        }
        if (d == 1){
            if (r > n) return b;
            if (b >= a[r]){
                b += a[r];
                r++;
                nowt += x[r] - x[r-1];
                flag = 0;
            }
            else{
                d = 2;
                nowt += x[r]-x[l];
                flag++;
            }
        }
        else{
            if (l < 1) return b;
            if (b >= a[l]){
                b += a[l];
                l--;
                nowt += x[l+1] - x[l];
                flag = 0;
            }
            else{
                d = 1;
                nowt += x[r]-x[l];
                flag++;
            }
        }
    }
    return b;
}

inline int subtaskC(int b, int y, int t){
    if (y + t < x[1]) return b;
    int maxrh_b = upper_bound(lstnd+1, lstnd+n+1, b)-lstnd-1;
    int maxrh_t = upper_bound(x+1, x+n+1, y+t)-x-1;
    int maxrh = min(maxrh_b, maxrh_t);
    return b + qzh[maxrh];
}

inline int solve(int b, int y, int t){
    if (checkB()) return subtaskB(b, y, t);
    if (checkC()) return subtaskC(b, y, t);
    int l, r;
    r = upper_bound(x+1, x+n+1, y)-x;
    l = r-1;
    int d = 1; // 1 ->   2 <-
    int nowt = x[r] - y;
    int flag = 0;
    while(nowt <= t && flag <= 2){
        if (d == 1){
            if (r > n) return b;
            if (b >= a[r]){
                b += a[r];
                r++;
                nowt += x[r] - x[r-1];
                flag = 0;
            }
            else{
                d = 2;
                nowt += x[r]-x[l];
                flag++;
            }
        }
        else{
            if (l < 1) return b;
            if (b >= a[l]){
                b += a[l];
                l--;
                nowt += x[l+1] - x[l];
                flag = 0;
            }
            else{
                d = 1;
                nowt += x[r]-x[l];
                flag++;
            }
        }
    }
    return b;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int _;
    cin >> c >> _;
    while(_--){
        if (checkB() || checkC()){
            for (int i = 1; i <= n; i++){
                qzh[i] = 0;
            }
        }
        if (checkC()){
            for (int i = 1; i <= n; i++){
                lstnd[i] = 0;
            }
        }
        for (int i = 1; i <= n; i++){
            a[i] = x[i] = 0;
        }
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        if (checkB() || checkC()){
            for (int i = 1; i <= n; i++){
                qzh[i] = qzh[i-1] + a[i];
            }
        }
        if (checkC()){
                lstnd[1] = a[1];
            for (int i = 2; i <= n; i++){
                lstnd[i] = max(a[i]-qzh[i-1], lstnd[i-1]);
            }
        }

        for (int i = 1; i <= q; i++){
            int b, y, r;
            cin >> b >> y >> r;
            cout << solve(b, y, r) << " ";
            //cout << b << y << r;
        }
        cout << '\n';
    }

    return 0;
}
