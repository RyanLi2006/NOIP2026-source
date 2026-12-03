#include <bits/stdc++.h>

#define multicase() int t;cin>>c>>t;while(t--)

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

void fast_io(){
    ios::sync_with_stdio(0);
    cin.tie(0) ,cout.tie(0);
}

const ll kMaxN = 5e5 + 7;

ll c;
ll n , q;
ll a[kMaxN] , x[kMaxN];
ll sum[kMaxN];
ll dif[kMaxN];
ll maxn[kMaxN];
bool flag = 0;

void solve(){
    cin>>n>>q;
    for(int i = 1 ; i <= n ; i++) cin>>a[i];
    for(int i = 1 ; i <= n ; i++) cin>>x[i];
    for(int i = 1 ; i <= n ; i++) dif[i] = a[i] - sum[i - 1] , sum[i] = sum[i - 1] + a[i] , maxn[i] = max(maxn[i - 1] , dif[i]);
    // for(int i = 1 ; i <= n ; i++) cout<<maxn[i]<<" ";
    // return;
    for(int i = 1 ; i <= q ; i++){
        flag = 0;
        ll b , y , r;
        cin>>b>>y>>r;
        ll lpos = lower_bound(x + 1 , x + 1 + n , y) - x - 1;
        ll rpos = lpos + 1;
        ll tim = 0;
        ll ans = b , pos = y , way = 1;
        if(c >= 15 && c <= 17){
            pos = 1;
            // ll farest = n;
            ll farest = lower_bound(x + 1 , x + 1 + n , r + y) - x - 1;
            if(farest == -1) farest = n;
            while(tim <= r){
                if(pos >= n) break;
                ll nxt = lower_bound(maxn + 1 , maxn + 1 + n , ans) - maxn - 1;
                // cout<<nxt<<" "<<farest<<"\n";
                // ll nxt = pos + 1;
                ll cst = x[nxt] - x[pos];
                if(nxt == 0 || nxt > farest){
                    // cout<<farest<<" "<<pos;
                    ans += sum[farest] - sum[pos - 1];
                    break;
                }
                tim += cst;
                ans += sum[nxt] - sum[pos - 1];
                pos = nxt;
            }
            // while(pos < n && tim + (x[pos + 1] - x[pos]) <= r && ans >= x[pos + 1]){
            //     pos++;
            //     ans += a[pos];
            //     tim += (x[pos] - x[pos - 1]);
            // }
            // while(pos < n && )
        }else{
        while(tim <= r){
            ll cst = 0;
            if(c >= 10 && c <= 12 && ans >= 30 && flag == 0){
                if(way == 1){
                    ll farest = lower_bound(x + 1 , x + 1 + n , r + pos - tim) - x - 1;
                    if(farest == 0) farest = n;
                    farest--;
                    ans += sum[farest] - sum[pos - 1];
                    pos = farest;
                    // break;
                    flag = 1;
                }else{
                    ll farest = lower_bound(x + 1 , x + 1 + n , pos - (r - tim)) - x - 1;
                    if(farest == 0) farest = 1;
                    farest++;
                    ans += sum[pos] - sum[farest - 1];
                    pos = farest;
                    flag = 1;
                }
            }
            if(ans < a[rpos] && ans < a[lpos]) break;
            // cout<<lpos<<" "<<rpos<<" "<<tim<<"\n";
            if(way == 1){
                if(rpos > n) break;
                cst += x[rpos] - pos;
                if(tim + cst > r) break;
                tim += cst;
                pos = x[rpos];
                // cout<<ans<<" ";
                if(ans >= a[rpos]){
                    ans += a[rpos];
                    // cout<<"kk";
                    rpos++;
                }else{
                    way = -1;
                }
            }else{
                if(lpos < 1) break;
                cst += pos - x[lpos];
                if(tim + cst > r) break;
                tim += cst;
                pos = x[lpos];
                if(ans >= a[lpos]){
                    ans += a[lpos];
                    lpos--;
                }else {
                    way = 1;
                }
            }
        }
        }
        cout<<ans<<" ";
        // cout<<lpos<<" "<<rpos<<" "<<a[i]<<" "<<x[i];
    }
}

int main(){
    fast_io();
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}