#include<bits/stdc++.h>
#define cin fin
#define cout fout
#define ll long long
using namespace std;
ifstream fin("brave.in");
ofstream fout("brave.out");
const int N = 5e5 + 10;
int c, t, n, q, a[N], x[N], lg[N];
ll s[N], mx[20][N], mx2[20][N];
ll ask1(int l, int r){
    int k = lg[r - l + 1];
    return max(mx[k][l], mx[k][r - (1 << k) + 1]);
}
ll ask2(int l, int r){
    int k = lg[r - l + 1];
    return max(mx2[k][l], mx2[k][r - (1 << k) + 1]);
}
int main(){
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) s[i] = 0;
        for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        for(int i = 1; i <= n; i++) mx[0][i] = a[i] - s[i - 1], mx2[0][i] = a[i] + s[i];
        for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for(int i = 1; i <= lg[n]; i++){
            for(int j = 1; j + (1 << i) - 1 <= n; j++){
                mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
                mx2[i][j] = max(mx2[i - 1][j], mx2[i - 1][j + (1 << (i - 1))]);
            }
        }
        while(q--){
            ll b, y, r;
            cin >> b >> y >> r;
            if(y > x[n]){
                cout << b << ' ';
                continue;
            }
            if(y < x[1]){
                if(x[1] - y > r){
                    cout << b << ' ';
                    continue;
                }
                r -= x[1] - y;
                int nw = 1;
                int ql = nw, qr = n, pos = -1;
                while(ql <= qr){
                    int mid = ql + qr >> 1;
                    if(ask1(nw, mid) <= b - s[nw - 1] && x[mid] - x[nw] <= r) ql = mid + 1, pos = mid;
                    else qr = mid - 1;
                }
                if(pos != -1) b += s[pos] - s[nw - 1];
                cout << b << ' ';
            }else{
                // cout << "//\n";
                int ql = 1, qr = n, pos = 1;
                while(ql <= qr){
                    int mid = ql + qr >> 1;
                    if(x[mid] > y) qr = mid - 1, pos = mid;
                    else ql = mid + 1;
                }
                if(x[pos] - y > r){
                    cout << b << ' ';
                    continue;
                }
                r -= x[pos] - y;
                int nw = pos;
                // cout << nw << '\n';
                int lls = nw - 1, rls = nw;
                while(r){
                    ql = nw, qr = n, pos = -1;
                    while(ql <= qr){
                        int mid = ql + qr >> 1;
                        if(ask1(nw, mid) <= b - s[nw - 1] && x[mid] - x[nw] <= r) ql = mid + 1, pos = mid;
                        else qr = mid - 1;
                    }
                    if(pos != -1){
                        r -= x[pos] - x[nw], b += s[pos] - s[nw - 1];
                        if(pos != n){
                            if(b >= a[pos + 1]) break;
                        }else break;
                        rls = pos + 1;
                    }else pos = nw, rls = nw;
                    // cout << pos << '\n';
                    // cout << rls << ' ';
                    if(x[pos] - x[lls] > r) break;
                    r -= x[pos] - x[lls], nw = lls;
                    // cout << nw << '\n';
                    if(r == 0) break;
                    ql = 1, qr = nw, pos = -1;
                    while(ql <= qr){
                        int mid = ql + qr >> 1;
                        if(ask2(mid, nw) <= b + s[nw] && x[nw] - x[mid] <= r) qr = mid - 1, pos = mid;
                        else ql = mid + 1;
                    }
                    // cout << pos << '\n';
                    if(pos == -1) break;
                    r -= x[nw] - x[pos], b += s[nw] - s[pos - 1];
                    // cout << r << '\n';
                    if(pos == 1) break;
                    // if(r == 0) break;
                    if(b >= a[pos - 1]) break;
                    if(x[rls] - x[pos] > r) break;
                    lls = pos - 1;
                    r -= x[rls] - x[pos], nw = rls;
                }
                cout << b << ' ';
            }
        }
        cout << '\n';
    }
    return 0;
}