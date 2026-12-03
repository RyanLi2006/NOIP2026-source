#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[500005],x[500005],sum[500005],sum2[500005],minn[500005];
void solve(){
    while (q--){
        int b,y,r,L,R = 0,dir = 1,tmp = n * 2;
        cin >> b >> y >> r;
        for (int i = 1;i <= n;i++) if (x[i] > y){
            R = i;
            L = i - 1;
            break;
        }
        if (!R){
            cout << b << " ";
            continue;
        }
        while (r && tmp--){
            if (dir == 1){
                if (r < x[R] - y || R == n + 1) break;
                r -= x[R] - y;
                y = x[R];
                if (b >= a[R]){
                    b += a[R];
                    R++;
                }
                else dir = -1;
            }else{
                if (r < y - x[L] || !L) break;
                r -= y - x[L];
                y = x[L];
                if (b >= a[L]){
                    b += a[L];
                    L--;
                }
                else dir = 1;
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}
void solveC(){
    minn[0] = LONG_LONG_MAX;
    for (int i = 1;i <= n;i++){
        sum[i] = sum[i - 1] + 2 * a[i - 1] - a[i],sum2[i] = sum2[i - 1] + a[i];
        minn[i] = min(minn[i - 1],sum[i]);
    }
    int cnt = 0;
    while (q--){
        int b,y,r,L = 1,R = n,ans1 = 0,ans2 = 0;
        cin >> b >> y >> r;
        cnt++;
        while (L <= R){
            int mid = L + R >> 1;
            if (b + minn[mid] >= 0){
                L = mid + 1;
                ans1 = mid;
            }else R = mid - 1;
        }
        L = 1,R = n;
        while (L <= R){
            int mid = L + R >> 1;
            if (x[mid] - y <= r){
                L = mid + 1;
                ans2 = mid;
            }else R = mid - 1;
        }
        cout << b + sum2[min(ans1,ans2)] << " ";
    }
    cout << "\n";
}
main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while (T--){
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i];
        for (int i = 1;i <= n;i++) cin >> x[i];
        if (c == 15 || c == 16 || c == 17) solveC();
        else solve();
    }
    return 0;
}
