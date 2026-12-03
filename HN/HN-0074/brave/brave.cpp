#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NR = 5e5 + 5;
int cid,t;
int n,q;
int a[NR];
int x[NR];
void solve(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) cin >> x[i];
    while(q--){
        int b,y,R;
        cin >> b >> y >> R;
        int pos = lower_bound(x + 1,x + n + 1,y) - x;
        if(pos > n){
            cout << b << " ";
            continue;
        }
        R -= x[pos] - y;
        if(R < 0){
            cout << b << " ";
            continue;
        }
        else if(R == 0){
            if(b >= a[pos]) cout << b + a[pos] << " ";
            else cout << b << " ";
            continue;
        }
        int op = 1,pl = pos - 1,pr = pos,p = pos;
        while(1){
            if(p == 0 || p == n + 1) break;
            if(a[pl] > b && a[pr] > b) break;
            if(!op){ //left
                R -= x[p] - x[pl];
                if(R < 0) break;
                if(b >= a[pl]){
                    b += a[pl];
                    p = pl;
                    pl--;
                }
                else{
					p = pl;
					op ^= 1;
				}
            }
            else{ //right
                R -= x[pr] - x[p];
                if(R < 0) break;
                if(b >= a[pr]){
                    b += a[pr];
                    p = pr;
                    pr++;
                }
                else{
					p = pr;
					op ^= 1;
				}
            }
        }
        cout << b << " ";
    }
    cout << "\n";
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> cid >> t;
    while(t--) solve();
    return 0;
}
