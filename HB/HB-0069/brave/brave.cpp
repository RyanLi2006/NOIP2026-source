#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 500005, LOG = 20;
int cid;
int n,q;
int a[N];
ll xt[N];

void solve(){
    cin >> n >> q;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++){
        cin >> xt[i];
    }
    while (q--){
        ll b, y, ro;
        cin >> b >> y >> ro;
        int rid = lower_bound(xt+1, xt+n+1, y) - xt;
        int lid = rid - 1;
        if (rid > n){
            cout << b << ' ';
            continue;
        }
        int dir = 1, fail = 0;
        while (ro > 0 && fail <= 2){
            //printf("ro %lld  %d %d\n", ro, lid,rid);
            if (dir){
                ll yt = y;
                while (rid <= n){
                    //printf("rid %d\n", rid);
                    if (xt[rid] - yt <= ro){
                        if (b >= a[rid]){
                            b += a[rid];
                            ro -= xt[rid] - yt;
                            yt = xt[rid];
                            rid++;
                            fail = 0;
                        }
                        else{
                            ro -= xt[rid] - yt;
                            ro -= xt[rid] - y;
                            fail++;
                            break;
                        }
                    }
                    else{
                        ro = -1;
                        break;
                    }
                }
                if (rid > n) break;
            }
            else{
                ll yt = y;
                while (lid >= 1){
                    //printf("lid %d\n", lid);
                    if (yt - xt[lid] <= ro){
                        if (b >= a[lid]){
                            b += a[lid];
                            ro -= yt - xt[lid];
                            yt = xt[lid];
                            lid--;
                            fail = 0;
                        }
                        else{
                            ro -= yt - xt[lid];
                            ro -= y - xt[lid];
                            fail++;
                            break;
                        }
                    }
                    else{
                        ro = -1;
                        break;
                    }
                }
                if (lid < 1) break;
            }
            dir ^= 1;
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t; cin >> cid >> t;
    while (t--) solve();
    return 0;
}
