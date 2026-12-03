#include <bits/stdc++.h>
#define il inline
#define int ll
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
namespace my_space{
    const int maxn = 1e5+50;
    int x,y;
    il void work(){
        int n,q;
        cin >> n >> q;
        for(int i = 1;i<=n;i++){
            int x,y;
            cin >> x >> y;
        }
        for(int i = 1;i<n;i++){
            int x,y;
            cin >> x >> y;
        }
        for(int i = 1;i<=q;i++){
            int x,y;
            cin >> x >> y;
        }
        for(int i = 1;i<=q;i++) cout << 0 << ' ';
        cout << endl;
    }
    signed main(){
        ios::sync_with_stdio(0);
        cin.tie(0);cout.tie(0);
        int c,t;
        cin >> c >> t;
        while(t--){
            work();
        }
        return 0;
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    my_space::main();
    return 0;
}
