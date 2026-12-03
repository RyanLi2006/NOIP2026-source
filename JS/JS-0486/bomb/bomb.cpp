#include <iostream>
#include <vector>
#define mas 200010
using namespace std;

int c, t, n, q;
int a[mas];
int b[mas];
vector<int> g[mas];

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    cin >> c >> t;
    while (t--){
        int ans=0;
        cin >> n >> q;
        for (int i=1;i<=n;i++){
            cin >> a[i] >> b[i];
            ans=max(ans, b[i]);
        }
        for (int i=1;i<=n-1;i++){
            int x, y; cin >> x >> y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        while (q--){
            int w, r;
            cin >> w >> r;
            cout << ans << " ";
        }
        cout << endl;
    }

    return 0;
}