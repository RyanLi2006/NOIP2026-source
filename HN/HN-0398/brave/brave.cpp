#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int TTT;

const int N = 5e5 + 5;

int n, q, mx;
int a[N], x[N], s[N];
ll pre[N];

namespace subtask1{
bool check(){
    return TTT <= 12;
}

void Solve(){
    int b;
    ll t, ans;
    for(int i = 1; i <= q; i++){
        cin >> ans >> b >> t;
        int l = lower_bound(x + 1, x + 1 + n, b) - x - 1;
        int r = l + 1, dir = 1, flag = 0;
        while(1){
            if(dir){
                t -= x[r] - b;
                b = x[r];
                if(t < 0 || ans < a[r] && flag || r > n) break;
                if(ans < a[r]){
                    flag = 1;
                    dir ^= 1;
                }else{
                    ans += a[r++];
                    flag = 0;
                    if(ans > mx){
                        int p = upper_bound(x + 1, x + 1 + n, t + b) - x - 1;
                        ans += pre[p] - pre[r - 1];
                        break;
                    }
                }
            }else{
                t -= b - x[l];
                b = x[l];
                if(t < 0 || ans < a[l] && flag || l < 1) break;
                if(ans < a[l]){
                    flag = 1;
                    dir ^= 1;
                }else{
                    ans += a[l--];
                    flag = 0;
                    if(ans > mx){
                        int p = lower_bound(x + 1, x + 1 + n, b - t) - x;
                        ans += pre[l] - pre[p - 1];
                        break;
                    }
                }
            }
        }
        cout << ans << ' ';
    }
    cout << '\n';
}
}

namespace subtask2{
bool check(){
    return 15 <= TTT && TTT <= 17;
}

void Solve(){
    int h, z;
    ll k;
    for(int i = 1; i <= q; i++){
        cin >> h >> z >> k;
        int p1 = upper_bound(x + 1, x + 1 + n, k + z) - x - 1;
        int p2 = upper_bound(s + 1, s + 1 + n, h) - s - 1;
        cout << h + pre[min(p1, p2)] << ' ';
    }
    cout << '\n';
}
}

void Solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        mx = max(mx, a[i]);
        pre[i] = pre[i - 1] + a[i];
        if(pre[i - 1] < a[i]) s[i] = a[i] - pre[i - 1];
        s[i] = max(s[i], s[i - 1]);
    }
    for(int i = 1; i <= n; i++) cin >> x[i];
    if(subtask2::check()) subtask2::Solve();
    else subtask1::Solve();
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int T;
    cin >> TTT >> T;
    while(T--) Solve();
    return 0;
}
