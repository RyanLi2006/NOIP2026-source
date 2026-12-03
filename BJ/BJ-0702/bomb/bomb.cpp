# include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int a[N], b[N], n, q;
vector <int> g[N];

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while (t--){
        cin >> n >> q;
        for (int i=1;i<=n;i++){
            cin >> a[i];
            g[i].clear();
        }
        for (int i=1;i<=n;i++){
            cin >> b[i];
        }
        for (int i=1;i<n;i++){
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(v);
        }

        while (q--){
            int w, r;
            cin >> w >> r;
            cout << a[1] << " ";
        }
        cout << endl;
    }
    return 0;
}
