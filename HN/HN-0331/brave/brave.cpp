#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, q;
long long a[500010], x[500010], b, y, r;
int vis[500010];
long long fb(long long i, long long r){
    long long l = 1;
    while(l < r){
        long long mid = (l + r) / 2;
        if (i < x[mid]){
            r = mid;
        }else{
            l = mid + 1;
        }
    }
    return r;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> n[i];
        }
        for (int l = 1; l <= q; l++){
            cin >> b >> y >> r;
            if(c != 18 && c != 19){
                long long next = fb(y, n);
            }else{
                if(l == 1){
                    long long next = fb(y, n);
                }
            }
            memset(vis, 0, sizeof(vis));
            while(r != 0){
                if(abs(x[next] - y) <= r){
                    r -= abs(x[next] - y);
                    y = x[next];
                    vis[next] = 1;//run before
                    if(a[next] <= b){
                        b += a[next];
                        while(vis[next]){
                            next++;
                        }
                    }else{
                        while(vis[next]){
                            next--;
                        }
                    }
                }else{
                    r = 0;
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}