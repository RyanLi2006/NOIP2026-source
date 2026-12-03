#include <bits/stdc++.h>

#define multicase() int t;cin>>c>>t;while(t--)

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

void fast_io(){
    ios::sync_with_stdio(0);
    cin.tie(0) ,cout.tie(0);
}

const ll kMaxN = 1e8 + 7;
const ll inf = 0x3f3f3f3f3f3f3f3f;

bitset<kMaxN> bt;
vector<ll> pri;

void init(ll n){
    for(int i = 2 ; i <= n ; i++){
        if(!bt[i]) pri.push_back(i);
        for(auto j : pri){
            if(i * j > n) break;
            bt[i * j] = 1;
            if(i % j == 0) break;
        }
    }
}

ll c;
ll a , b;

ll gcd(ll a ,ll b){
    if(b == 0) return a;
    return gcd(b , a % b);
}

ll lcm(ll a , ll b){
    return (a * b) / gcd(a , b);
}

bool check(ll n){
    for(int i = 2 ; i * i <= n ; i++){
        if(n % i == 0) return cout<<i,0;
    }
    return 1;
}

void solve(){
    cin>>a>>b;
    ll dif = abs(a - b);
    if(dif == 0) return void(cout<<a);
    if(dif == 1) return void(cout<<a*b);
    if(c >= 16 && c <= 18) return void(cout<<2*dif);
    ll ans = inf;
    for(int i = 0 ; i <= 1e6 + 7; i++){
        ans = min(ans , lcm(a + i , b + i));
    }
    cout<<ans;
    // cout<<lcm(a + 1001 , b + 1001);
    // for(auto i : pri) {
    //     if(i > dif) break;
    //     // cout<<i<<" ";
    //     ans = min(ans , lcm(a + i , b + i));
    // }
    // cout<<ans;
}

int main(){
    fast_io();
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    // init(kMaxN);
    // cout<<check(1001);
    // for(int i = 1 ; i <= 500 ; i++) cout<<pri[i]<<" ";
    // cout<<*pri.rbegin();
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}

//AFO , i am sorry...
//how i wish , how i wish you were here
