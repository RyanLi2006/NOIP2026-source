#include<bits/stdc++.h>
using namespace std;

#define ll long long
int C, T;
ll a, b, c, d, e, ans;
ll f(ll x, ll y){
    if (x < y) return 1;
    if (x % y == 0) return (ll)(x/y);
    return (ll)(x/y)+1;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b){
            cout << a << '\n';
            continue;
        }
        if (b % a == 0){
            cout << b << '\n';
            continue;
        }
        ans = 1e18;
        c = b-a;
        for (ll i = 1; i <= (ll)sqrt(c); i++){
            if (c%i) continue;
            d = f(a, i);
            e = f(b, i);
            ans = min(ans, (ll)d*e*i);
            d = f(a, c/i);
            e = f(b, c/i);
            ans = min(ans, (ll)e*d*(c/i));
        }
        cout << ans << '\n';
    }

    return 0;
}
/*
yi zhi chu zhong de ju ruo lai bei gao zhong de dalao zha
8:30 kai shi kan ti
8:54 T1 suo you da yang li hun guo qu le, xi wang neng na ji fen
9:54 T2 da le 48pts, zou le
10:29 T3 jian nan de na le 8pts
11:07 T4 kan ban tian bu xiang xie le
11:14 fa xian T1 wei le
12:01 T1 tiao wan le, dui pai guo le(xi wang bu yao gua
12:30 zheng bu dong le
12:45 hao xiang zhi dao T4 8pts bao li le, dan shi mei shi jian le
=========RIP==========

            CCF niu bi bu jie shi
 CCF      [CCF wan ren zhi shang gun mu ren zhi xia]
     orz
     orz orz
     orz orz orz
     orz orz orz orz
     orz orz orz orz orz

 dou gei wo lai wan tarkov : ID LemONfloER67
 luo gu : bbzxy1122(jin zhi tou kui)
 kskbl zdjd

*/
