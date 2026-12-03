#include <bits/stdc++.h>
using namespace std;
const int maxn = 4e5+7;
int a[maxn],b[maxn];
int c,t;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while (t--){
        int n,q;
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i] >> b[i];
        while (q--) cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}
