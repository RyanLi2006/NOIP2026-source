#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int c,t;
int n,q;
int a[N],x[N];
bool f[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        x[0] = -1e18,x[n + 1] = 1e18;
        a[0] = a[n + 1] = 1e18;
        while(q--){
            memset(f,0,sizeof(f));
            int b,y,r,d = 1;
            cin >> b >> y >> r;
            if(r <= 10000){
                for(int i = 1;i <= r;i++){
                    y += d;
                    int id = lower_bound(x + 1,x + n + 1,y) - x;
                    if(x[id] != y || f[id]) continue;
                    if(a[id] > b) d = (d == 1 ? -1 : 1);
                    else b += a[id],f[id] = 1;
                }
            }
            else{
                int lstt = 1e18,lst = 1e18;
                while(r > 0){
                    if(d == 1){
                        int id = upper_bound(x + 1,x + n + 1,y) - x;
                        r -= (x[id] - y);
                        y = x[id];
                        if(a[id] > b) d = -1;
                        else b += a[id],f[id] = 1;
                    }
                    else{
                        int id = lower_bound(x + 1,x + n + 1,y) - x - 1;
                        r -= (y - x[id]);
                        y = x[id];
                        if(a[id] > b) d = 1;
                        else b += a[id],f[id] = 1;
                    }
                    if(lstt == y) break;
                    else lstt = lst,lst = y;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
