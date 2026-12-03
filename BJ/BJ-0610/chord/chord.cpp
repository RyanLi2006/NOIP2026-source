#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 1e6 + 10, maxm = 1e5;

int c;
ll a, b;
ll prime[maxn], cnt;
int vis[maxn];

void init(){
    for(ll i = 2; i <= maxn - 10; i ++){
        if(vis[i]) continue;
        prime[++ cnt] = i;
        for(ll j = i * i; j <= maxn - 10; j += i){
            vis[j] = 1;
            // cout << j << endl;
        }
    }
}

ll gcd(ll x, ll y){
    if(y == 0) return x;
    return gcd(y, x % y);
}

ll find(ll x, ll y){
    int pos = 1;
    ll ans = 1;
    ll xx = x;
    ll res = x;
    while(prime[pos] * prime[pos] <= xx){
        while(x % prime[pos] == 0){
            ans = ans * prime[pos];
            if(ans >= y) {
                res = min(res, ans);
            }
            x /= prime[pos];
            if(x >= y){
                res = min(res, x);
            }
        }
        pos ++;
    }
    return res;
}

void solve(){
    cin >> a >> b;
    if(a > b) swap(a, b);
    ll sum, ans = 1e18;
    if(a == b){
        cout << a << endl;
        return ;
    }
    if(a == 1){
        cout << b << endl;
        return ;
    }
    if(a <= b - a){
        sum = find(b - a, a);
        //cout << sum << " ";
        ans = min(ans, sum * (b + sum - a) / sum);
    }
    else{
        sum = (b - a) * ((a - 1) / (b - a) + 1);
        ans = min(ans, sum * (b + sum - a) / (b - a)); 
    }
    cout << ans << endl;
}

int main(){

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    init();
    // for(int i = 1; i <= 10; i ++) cout << prime[i] << " ";

    int t;
    cin >> c>> t;
    while(t --) solve();

    return 0;
}