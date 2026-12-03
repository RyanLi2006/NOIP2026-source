#include<bits/stdc++.h>
using namespace std;

#define ll long long
const ll mod = 1e9+7;
const int N = 5005;
int C, T;
ll n, p, ans;
string a;
map<string, bool>mp;

ll poww(ll x, ll y){
    if (x == 1) return 1;
    if (y == 0) return 1;
    if (y == 1) return x;
    ll z = poww(x, y/2);
    z = (z*z)%mod;
    if (y%2 == 1) return (z*x)%mod;
    return z;
}

void df(string k){
    mp[k] = 1;
    ll s = 0;
    for (int i = 0; i < k.size(); i++){
        s += (ll)(k[i]-'0');
    }
    ans += poww(p, s)%mod;
    ans %= mod;
    string p = k;
    for (int i = 1; i <= n; i++){
        for (int l = 0; l < i; l++){
            for (int r = i-1; r < n; r++){
                for (int o = l; o <= r; o++) p[o] = char('0'+i);
                if (mp[p] == 0) df(p);
                for (int o = l; o <= r; o++) p[o] = k[o];
            }
        }
    }
    return ;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> n >> p;
        a = "";
        for (int i = 1; i <= n; i++){
            int x ;
            cin >> x;
            a += char('0'+x);
        }
        mp.clear();
        ans = 0;
        df(a);
        cout << ans << '\n';
    }

    return 0;
}
/*
bu hui xie
CCF orz orz orz
*/
