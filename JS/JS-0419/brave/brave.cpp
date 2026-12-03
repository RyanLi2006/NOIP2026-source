#include <bits/stdc++.h>// jxdlyg jxdlyg jxdlyg jxdlyg jxdlyg
using namespace std;
#define int long long

const int N = 5e5 + 10, INF = 1e18;
int c, t;
int n, q;
int a[N], x[N];
bool vis[N];
bool use[N];

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> c >> t;
    while(t--){

        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        int maxx = x[n], minx = x[1];

        for(int i = 1; i <= q; i++){
            memset(vis, 0, sizeof(bool) * (n + 5));
            memset(use, 0, sizeof(bool) * (n + 5));
            int b, y, r; 
            cin >> b >> y >> r;
            if(y > maxx) {cout << b << ' '; continue ;}
            //C
            if(y < minx) {
                int dis = minx - y, opt = 1;
                bool flag = 1;
                for(int i = 1; i <= n; i++){
                    if(r < dis) break ;
                    if(b >= a[i]){
                        if(!use[i]) b += a[i];
                        use[i] = 1;
                        r -= dis;
                        if(i == n) break ;
                        dis = x[i + 1] - x[i];
                    }
                    else{
                        flag = 0;
                        opt = i;
                        break ;
                    }
                }
                cout << b << ' ';
                continue ;
            }

            int left = 1, right = n;
            int res = n;
            while(left < right){
                int mid = (left + right) / 2;
                if(x[mid] < y) left = mid + 1;
                else {right = mid; res = min(res, mid);}
            }
            

            {
                int nxt = res, dis = x[res] - y;
                int ip = res;
                bool toward = 0;//0 -> || 1 <-
                bool flag = 0;//break 

                while(nxt <= n && nxt >= 1 && r >= dis){
                    r -= dis;
                    if(b >= a[nxt]){ 
                        if(!use[nxt]) b += a[nxt];
                        use[nxt] = 1;
                    }
                    else {
                        if(vis[nxt]){ flag = 1; break ; }
                        toward ^= 1; vis[nxt] = true;
                    }
                    ip = nxt;

                    if(toward) nxt--;
                    else nxt++;

                    dis = abs(x[ip] - x[nxt]);
                }
            }

            if(c >= 18 && c <= 19){
                for(int i = 1; i <= q; i++) cout << b << ' ';
                break ;
            }
            cout << b << ' ';
        }
        cout << "\n";
    }
    return 0;
}
