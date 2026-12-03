#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 1e6 + 10;

int c, t;
int n, q;
ll a[maxn];
ll b[maxn];

void solve1(){
    while(q --){
        ll x, pos, tim;
        cin >> x >> pos >> tim;
        int it = lower_bound(b + 1, b + 1 + n, pos) - (&b[0]);
        if(it == n + 1) {
            cout << x << " ";
            continue;
        }
        tim -= b[it] - pos;
        if(tim < 0){
            cout << x << " ";
            continue;
        }
        int l, r, fac;
        if(x >= a[it]) l = it - 1, r = it + 1, fac = 1, x += a[it];
        else l = it - 1, r = it, fac = 0;
        while(tim){
            // cerr << tim << x << endl;
            if(fac == 1){
                if(r == n + 1) break;
                tim -= b[r] - b[it];
                if(tim < 0) break;
                it = r;
                if(x >= a[r]) x += a[r], r ++;
                else{
                    fac = 0;
                    if(l != 0 && x < a[l]) break;
                }
            }
            else{
                if(l == 0) break;
                tim -= b[it] - b[l];
                if(tim < 0) break;
                it = l;
                if(x >= a[l]) x += a[l], l --;
                else{
                    fac = 1;
                    if(r != n + 1 && x < a[r]) break;
                }
            }
        }
        cout << x << " ";
    }
    cout << endl;
}

void solve(){

    cin >> n >> q;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    for(int i = 1; i <= n; i ++){
        cin >> b[i];
    }

        solve1();
        return ;

}

int main(){

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> c >> t;
    while(t --) solve();

    return 0;
}