#include <bits/stdc++.h>

using namespace std;
#define int long long
int c,t;
int a,b;
int get(int a,int b,int tt){
    int aa1 = a%tt,bb1 = b%tt;
    if (aa1 != bb1) return 1e18;
    int x = (tt - aa1)%tt;
    return (a + x)*(b + x)/tt;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if (a == b){
            cout << a << '\n';
            continue;
        }
        if (a > b) swap(a,b);
        int x = b - a;
        int ans = 1e18;
        for (int j = 1; j*j <= x; j++){
            if (x%j == 0){
                //int aa1 = a%j,bb1 = b%j;
                ans = min(ans,get(a,b,j));
                ans = min(ans,get(a,b,x/j));
            }
        }
        cout << ans << '\n';
    }

    return 0;
}