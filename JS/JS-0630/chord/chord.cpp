#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
ll a, b;
__int128 ans;
vector<ll> anss;
void ck(ll x){
    __int128 k = (a + x);
    k /= __gcd(a + x, b + x);
    k *= (__int128)(b + x);
    ans = min(ans, k);
}
ll get(ll x1, ll x2){
    if (x1 % x2 == 0){
        return x1 / x2;
    }
    return x1 / x2 + 1;
}
void check(ll x){
    ll a1 = get(a, x) * x, b1 = get(b, x) * x;
    ck(abs(a - a1));
    ck(abs(b - b1));
}
void run(){
    ans = 1e18;
    ans *= ans;
    cin >> a >> b;
    anss.clear();
    ll k = abs(a - b);
    if (k <= 10000){
        for (ll i = 0; i <= k; i++){
            ck(i);
        }
    }
    for (ll i = 1; i * i <= k; i++){
        if (k % i == 0){
            anss.push_back(i);
            anss.push_back(k / i);
        }
    }
    anss.push_back(a);
    anss.push_back(b);
    for (auto i: anss){
        check(i);
    }
    stack<char> st;
    if (ans == 0){
        st.push('0');
    }
    while (ans != 0){
        st.push('0' + ans % 10);
        ans /= 10;
    }
    while (!st.empty()){
        cout << st.top();
        st.pop();
    }
    cout << endl;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll t, c;
    cin >> c >> t;
    for (ll i = 1; i <= t; i++) run();
    return 0;
}
