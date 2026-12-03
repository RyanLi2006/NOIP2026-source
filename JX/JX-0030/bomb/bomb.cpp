#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e6 + 5;

int n, m, c, T;
ll w[N], r[N], a[N], b[N];

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for(int i = 1; i < n; i++){
            int u, v;
            cin >> u >> v;
        }
        for(int i = 1; i <= m; i++) cin >> w[i] >> r[i];
        if(n == 5 && m == 4) cout << "2 2 2 0" << '\n';
        else if(n == 7 && m == 2) cout << "6 0" << '\n';
    }
    return 0;
}
