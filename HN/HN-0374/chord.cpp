#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 500005
using namespace std;
int c, t, a, b;
void solve(){
    int pos = b - a, tot = 0;
    if(a <= pos){
        for(int i = 1; i * i <= pos; i++){
            if(pos % i == 0 && a <= i){
                cout << i + pos << "\n";
                return;
            }
            if(pos % i == 0 && a * i <= pos){
                tot = pos / i;
            }
        }
        if(tot != 0){
            cout << tot + pos << "\n";
            return;
        }
    }
    else{
        a = (a + pos - 1) / pos, b = a + 1;
        cout << a * b * pos << "\n";
    }
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a == b){
            cout << a << "\n";
            continue;
        }
        if(a > b){
            swap(a, b);
        }
        solve();
    }
    return 0;
}
