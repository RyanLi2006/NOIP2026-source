#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int maxn = 5e5 + 5;

struct node{
    int u, x;
} a[maxn];

struct T {
    int u, y, r;
} b[maxn];

int c, t, n, q, u[maxn], xm[maxn];
bool f[maxn];

int main(){
    cin >> c >> t;
    for(; t; t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> a[i].u;
            u[i] = a[i].u;
        }
        for(int i = 1; i <= n; i++){
            cin >> a[i].x;
            xm[i] = a[i].x;
        }
        for(int i = 1, u0, y0, r0; i <= q; i++){
            fill(f + 1, f + n + 1, 1);
            cin >> u0 >> y0 >> r0;
            b[i] = {u0, y0, r0};
            int p = lower_bound(xm + 1, xm + n + 1, y0) - xm;
            ll su = u0, st = 0, fl = 1, dr = 1;
            for(int j = p; j <= n; j++){
                if(su >= a[j].u * f[j]){
                    su += a[j].u * f[j], f[j] = 0;
                } else {
                    break;
                }
                if(j == n || st + xm[j + 1] - xm[j] > r0){
                    fl = 0;
                    cout << su << '\n';
                    break;
                } else {
                    st += xm[j + 1] - xm[j];
                }
            }     
            if(!fl) continue;
            for(int j = p - 1; j >= 1; j--){
                if(su >= a[j].u * f[j]){
                    su += a[j].u * f[j], f[j] = 0;
                } else {
                    break;
                }
                if(j == 1 || st + xm[j] - xm[j - 1] > r0){
                    fl = 0;
                    cout << su << '\n';
                    break;
                } else {
                    st += xm[j] - xm[j - 1];
                }
            }

        }
    }
    return 0;
}