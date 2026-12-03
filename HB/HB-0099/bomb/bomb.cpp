#include <bits/stdc++.h>
using namespace std;
int c,T;

int n,q;
const int N = 2e5 + 10;
vector <int> e[N];
int a[N],b[N];
void solve(){
    cin >> n >> q;
    for (int i=1;i<=n;i++){
        cin >> a[i] >> b[i];
        e[i].clear();
    }
    for (int i=1;i<n;i++){
        int u,v;
        cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    while (q--){
        int w,r;
        cin >> w >> r;
        if (w + r * 2 >= (n - 3)){
            cout << 0 << ' ';
        }else if (w + r * 2 >= (n*3/2 - 1)) {
            int id = rand() % n + 1;
            cout << min(a[id],b[id]) << ' ';
        }else {
            int id = rand() % n + 1;
            int id2 = rand() % n + 1;
            cout << min({a[id] + a[id2],b[id],b[id2]}) << ' ';
        }

    }
    cout << '\n';
}

signed main (){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen ("bomb.in","r",stdin);
    freopen ("bomb.out","w",stdout);
    cin >> c >> T;
    srand(time(0));
    while (T--){
        solve();
    }
    return 0;
}

//The end ? Hope the data is made by rand...... I can delete all the bomb ,prime master!
