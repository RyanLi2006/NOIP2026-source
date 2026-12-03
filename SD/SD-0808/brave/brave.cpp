#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t,n,q,a[500005],x[500009],b,y,r;
bool f,ff;
bool d;
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        x[0] = -1e18,x[n + 1] = 1e18;
        while(q--){
            d = 1,f = ff = 0;
            cin >> b >> y >> r;
            ll le = 0,re = n + 1;
            while(le < re){
                ll mid = ((le + re) >> 1);
                if(x[mid] < y){
                    le = mid + 1;
                }
                else{
                    re = mid;
                }
            }
            // r -= x[le] - r;
            // if(r < 0){
            //     cout << b << ' ';
            //     continue;
            // }
            ll rn = le,ln = le - 1,nw = y;
            while(r >= 0){
                f = 1;
                if(d){
                    while(1){
                        
                        r -= x[rn] - nw;nw = x[rn];
                        // if(r < 0)break;
                        if(a[rn] > b || r < 0)break;
                        f = 0;
                        
                        b += a[rn];
                        rn++;
                    }
                }
                else{
                    while(1){
                        
                        r -= nw - x[ln];nw = x[ln];
                        // if(r < 0)break;
                        if(a[ln] > b || r < 0)break;
                        f = 0;
                        
                        b += a[ln];
                        ln--;
                    }
                }
                if((ff == 1 && f == 1) || r < 0 || ((ln <= 0 && d == 0) || (rn >= n + 1 && d == 1)))break;
                ff = f;
                // if(d){
                //     r -= nw - x[ln];
                // }
                // else{
                //     r -= x[rn] - nw;
                // }
                d = (d ^ 1);
            }
            cout << b;
            if(q >= 1)cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}