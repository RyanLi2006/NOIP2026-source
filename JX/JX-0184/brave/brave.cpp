#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 6e5 + 5;
int c, t, n, q;
int a[maxn], x[maxn];
ll b, y;
ll p;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        while(q--){
            cin >> b >> y >> p;
            int r = upper_bound(x + 1, x + n + 1, y) - x;
            int l = r - 1;
            int dir = 1;
            while(p >= 0){
                if(dir == 1){
                    if(r > n)break;
                    p -= x[r] - y;
                    if(p < 0)break;
                    y = x[r];
                    if(b >= a[r]){
                        b += a[r];
                        r++;
                    }
                    else if(l > 0 && b >= a[l]){
                        p -= y - x[l];
                        if(p < 0)break;
                        y = x[l];
                        b += a[l];
                        dir = 2;
                        l--;
                    }
                    else break;
                }else {
                    if(l < 1)break;
                    p -= y - x[l];
                    if(p < 0)break;
                    y = x[l];
                    if(b >= a[l]){
                        b += a[l];
                        l--;
                    }
                    else if(r <= n && b >= a[r]){
                        p -= x[r] - y;
                        if(p < 0)break;
                        y = x[r];
                        b += a[r];
                        dir = 1;
                        r++;
                    }
                    else break;
                }
            }
            cout << b << ' ';
        }cout << '\n';
    }
    return 0;
}
