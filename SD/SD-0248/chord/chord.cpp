#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;
ll a, b; //zhijie wunao kai ll fang yichu, fanzheng neicun gou yong

ll gcd(ll a, ll b){
    if(a == 0) return b;
    if(b == 0) return a;
    return gcd(b, a % b);
}

ll sol(ll d, ll a){
    ll res = LLONG_MAX;
    for(ll i = 1; __int128(i) * i <= d; i++){
        if(d % i == 0){
            if(i >= a){
                res = min(res, i - a);
            }
            if(d / i >= a){
                res = min(res, d / i - a);
            }
        }
    }
    return res; // this qu forgot to return lol
}

int main(){
    // quxiao zhushi!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        const ll delta = b - a;
        if(delta == 0){
            cout << a << '\n'; //te pan fang RE
            continue;
        }
        ll tmp = a / delta + bool(a % delta);
        ll a1 = tmp * delta, b1 = b + (a1 - a);
        ll ans = a1 / gcd(a1, b1) * b1;
        ll res = sol(delta, a);
        if(res != LLONG_MAX) ans = min(ans, res + b);
        cout << ans << '\n';
    }

    cout << flush;
    fclose(stdin);
    fclose(stdout);
    return 0;
}

/*
T1 too easy?
special xingzhi reminds me

jia dao |a-b| | min(a, b) weizhi (yinggaiduiba)
              ^zhengchu

NOOOO hacked by very 1st sample
398999 1198999
+1? 399000 1199000
no +1001 400000 1200000

hmm i think min(a,b) | |a-b| is better if possible

assert a < b
need to find min k: k|b-a, k>=a

OK AC all samples
I forgot how to use bash to rename file so it took me a long time to test
NOOOO already 1.2h
*/
