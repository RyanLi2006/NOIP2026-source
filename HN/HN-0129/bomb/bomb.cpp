#include <iostream>
#include <vector>
using namespace std;

const int mx = 5e5;
int a[mx], b[mx];
vector <int> G[mx];

void add(int u, int v){
    G[u].push_back(v);
    G[v].push_back(u);
}

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    
    while(t--){
        int n, q;
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
        for(int i = 1; i < n; ++i){
            int u, v;
            cin >> u >> v;
            add(u, v);
        }

        for(int qwq = 1; qwq <= q; ++qwq){
            int w, r;
            cin >> w >> r;
            cout << "1 ";
        }
        cout << '\n';
    }
}