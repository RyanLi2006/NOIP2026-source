#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Node{ll b, y, r;};
const int N = 5e5 + 9;
ll a[N], x[N], lst[N], sum[N];
int c, n, q;

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], lst[i] = a[i], sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    //cout << n << ' ' << q << '\n';
    //for(int i = 1; i <= n; i++) cout << a[i] << ' ';
    //cout << '\n';
    //for(int i = 1; i <= n; i++) cout << x[i] << ' ';
    //cout << '\n';
    x[n + 1] = 1e18;
    //vector<Node> que;
    while(q--){
        ll b, y, r;
        cin >> b >> y >> r;
        //que.push_back({b, y, r});
        int i = upper_bound(x + 1, x + 1 + n, y) - x;
        cout << i << '\n';
        while(i <= n && b >= a[i] && x[i] - y <= r){
            b += a[i]; a[i] = 0;
            r -= x[i] - y;
            y = x[i];
            i++;
        }
        cout << i << '\n';
        if(i != n + 1){
            r -= x[i] - y;
            y = x[i];
            i--;
            cout << b << ' ' << y << ' ' << r << ' ' << i << '\n';
            while(i >= 1 && b >= a[i] && y - x[i] <= r){
                b += a[i]; a[i] = 0;
                r -= y - x[i];
                y = x[i];
                i--;
            }
            cout << b << ' ';
        }
        else cout << b << ' ';

        for(int i = 1; i <= n; i++) a[i] = lst[i];
    }
    cout << '\n';
    //for(auto it : que) cout << it.b << ' ' << it.y << ' ' << it.r << '\n';
    //cout << '\n';
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout); 
    
    int t;
    cin >> c >> t;
    for(int i = 1; i <= t; i++){
        solve();
    }
    return 0;
}
/*
0 1
6 1
11 18 3 30 5 12 
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049  
8 -787094054 659

34 107 16 102 10 13

34 107 16 102 10 25
*/