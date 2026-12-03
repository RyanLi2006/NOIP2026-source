//g++ chord.cpp -o chord -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined
//g++ chord.cpp -o chord -std=c++14 -O2 -static
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 10;
const ll inf = 1ll << 62;
int c, t;
ll a, b;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a < b)swap(a, b);//a >= b
        if(a % b == 0){
            cout<<a<<'\n';
            continue;
        }
        ll x = a - b;
        if(x == 1){
            cout<<a * b<<'\n';
            continue;
        }
        if(x > b){
            //cerr << "larger than the minor"<<'\n';
            ll minn = inf;
            for(ll i = 1; i * i <= x; i++){
                if(x % i != 0)continue;
                ll j = x / i;
                if(i >= b){
                    ll lcm = i * (a + i - b) / i;
                    minn = min(minn, lcm);
                }
                if(j >= b){
                    ll lcm = j * (a + j - b) / j;
                    minn = min(minn, lcm);
                }
            }
            cout<<minn<<'\n';
            //cerr<<"end"<<'\n';
            continue;
        }
        if(x < b){
            //cerr << "less than the minor"<<'\n';
            ll minn = inf;
            for(ll i = 1; i * i <= x; i++){
                if(x % i != 0)continue;
                ll j = x / i;
                ll a1, b1, lcm;
                b1 = ((b % i == 0) ? b : (b / i + 1) * i);
                a1 = a + b1 - b;
                lcm = a1 * b1 / i;
                //if(a1 < a || b1 < b)cerr<<"Invalid!\n"<<a1<<' '<<b1<<' '<<i<<'\n';
                //cerr<<a1<<' '<<b1<<' '<<i<<' '<<lcm<<'\n';
                minn = min(minn, lcm);

                b1 = ((b % j == 0) ? b : (b / j + 1) * j);
                a1 = a + b1 - b;
                lcm = a1 * b1 / j;
                //if(a1 < a || b1 < b)cerr<<"Invalid!\n"<<a1<<' '<<b1<<' '<<j<<'\n';
                //cerr<<a1<<' '<<b1<<' '<<j<<' '<<lcm<<'\n';
                minn = min(minn, lcm);
            }
            cout<<minn<<'\n';
            //cerr<<"end"<<'\n';
            continue;
        }
    }
    return 0;
}