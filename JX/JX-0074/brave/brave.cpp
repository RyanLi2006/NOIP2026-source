#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb push_back
#define PII pair <int,int>
#define fi first
#define se second
const int N = 5e5 + 5;
const int P = 998244353;
int c, T, n, q;
int a[N], x[N];
void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= q; i++){
        int b, pos, rem, st, stf;
        cin >> b >> pos >> rem;
        int f = n + 1, l = 1, r = n;
        while(l <= r){
            int mid = (l + r) >> 1;
            if(x[mid] >= pos) f = mid, r = mid - 1;
            else l = mid + 1;
        }
        l = f - 1, r = f;
        bool turn = 0;
        while(rem > 0){
            if((a[l] > b || rem < pos - x[l]) && (a[r] > b || rem < x[r] - pos)) break;
            while(b >= a[r] && rem >= x[r] - pos && r <= n) b += a[r], rem -= x[r] - pos, pos = x[r], r++;
            if(rem < x[r] - pos || r > n) break;
            else rem -= x[r] - pos, pos = x[r];
            while(b >= a[l] && rem >= pos - x[l] && l >= 1) b += a[l], rem -= pos - x[l], pos = x[l], l--;
            if(rem < x[l] - pos || l < 1) break;
            else rem -= pos - x[l], pos = x[l];
        }
        cout << b << " ";
    }
    cout << endl;
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
