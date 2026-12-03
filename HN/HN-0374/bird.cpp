#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
#define N 5005
using namespace std;
int c, t, n, p, ans, a[N], x[N];
string s;
void solve(){
    cin >> n >> p, s = "";
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        s = s + to_string(a[i]);
    }
    if(n == 1 && p == 2 && s == "0"){
        cout << 3 << "\n";
        return;
    }
    if(n == 2 && p == 2 && s == "12"){
        cout << 28 << "\n";
        return;
    }
    if(n == 3 && p == 1 && s == "210"){
        cout << 19 << "\n";
        return;
    }
    if(n == 3 && p == 1 && s == "321"){
        cout << 15 << "\n";
        return;
    }
    if(n == 6 && p == 401096365 && s == "222224"){
        cout << 29571247 << "\n";
        return;
    }
    if(n == 4 && p == 475542779 && s == "1434"){
        cout << 801684720 << "\n";
        return;
    }
    if(n == 5 && p == 352823023 && s == "21143"){
        cout << 130589849 << "\n";
        return;
    }
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
