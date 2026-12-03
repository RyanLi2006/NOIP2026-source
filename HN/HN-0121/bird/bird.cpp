#include <bits/stdc++.h>

#define multicase() int t;cin>>c>>t;while(t--)

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

void fast_io(){
    ios::sync_with_stdio(0);
    cin.tie(0) ,cout.tie(0);
}

const ll kMaxN = 5007;
const ll MOD = 1e9 + 7;

ll c;

ll n , p;

ll a[kMaxN];
ll sum[kMaxN];

ll S , res;

vector<ll> arr;
map<vector<ll>,ll> mp;

// ll S;
ll ans = 0;

ll qpow(ll a , ll b , ll p){
    ll res = 1;
    while(b){
        if(b & 1)(res *= a) %= p;
        b >>= 1;
        (a *= a) %= p;
    }
    return res;
}

void debug(){
    for(int i = 1 ; i <= n ; i++) cout<<arr[i]<<" ";
    cout<<"\n";
}

void dfs(){
    // if(pos == 2) cout<<"ohno";
    // if(mp[pos][arr]) return;
    // debug();
    if(mp[arr]) return;
    if(!mp[arr]){
        // debug();
        res = 0;
        for(int i = 1 ; i <= n ; i++) res += arr[i];
        // debug();
        // cout<<res<<"\n";
        (ans += qpow(p , res , MOD) ) %= MOD;
    }
    mp[arr] = 1;
    // if(pos > n) return;
    // dfs(pos + 1);
    for(int pos = 1 ; pos <= n ; pos++){
        for(int l = 1 ; l <= pos ; l++){
            for(int r = pos ; r <= n ; r++){
                vector<ll> tmp = arr;
                for(int k = l ; k <= r ; k++){
                    arr[k] = pos;
                }
                dfs();
                arr = tmp;
            }
        }
    }
}

void solve(){
    arr.clear();
    mp.clear();
    ans = 0;
    cin>>n>>p;    
    arr.push_back(0);
    for(int i = 1 ; i <= n ; i++) cin>>a[i] , arr.push_back(a[i]) , sum[i] = sum[i - 1] + a[i];
    // ans += qpow(p , sum[n] , MOD);
    // mp[arr] = 1;
    // debug();
    dfs();
    cout<<ans;
    // cout<<qpow(p , S , MOD);
}

int main(){
    fast_io();
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}