#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int n,q,a[N],na[N],x[N],posy;
ll s[N],tim,atk,lstatk;
bool flag;
ll ans;
int L,R;
void TR (int &pos, ll &tim){
    if (R > n){
        flag = 1;
        return ;
    }
    for (int i = R; i <= n; i++){
        tim -= x[i] - pos;
        if (tim < 0){
            flag = 1;
            return ;
        }
        pos = x[i];
        if (atk >= a[i]){
            atk += a[i];
            R = i + 1;
            if (i == n || tim == 0){
                flag = 1;
                return ;
            }
        }
        else return ;
    }
}
void TL (int &pos, ll &tim){
    if (L <= 0){
        flag = 1;
        return ;
    }
    for (int i = L; i >= 1; i--){
        tim -= pos - x[i];
        if (tim < 0){
            flag = 1;
            return ;
        }
        pos = x[i];
        if (atk >= a[i]){
            atk += a[i];
            L = i - 1;
            if (i == 1 || tim == 0){
                flag = 1;
                return ;
            }
        }
        else return ;
    }
}
void solve_brute(){
    while (q--){
        flag = 0;
        lstatk = -1;
        cin >> atk >> posy >> tim;
        if (posy > x[n]){
            cout << atk << ' ';
            continue;
        }
        int tw = 1;
        L = lower_bound (x + 1, x + 1 + n, posy) - x - 1, R = L + 1;
        while (1){
            if (tw == 1) TR (posy, tim);
            else TL (posy, tim);
            if (flag || atk == lstatk){
                cout << atk << ' ';
                break;
            }
            lstatk = atk;
            tw ^= 1;
        }
    }
    cout << '\n';
}
void solve(){
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    solve_brute();
}
int main(){
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C0,T;
    cin >> C0 >> T;
    while (T--) solve();
}