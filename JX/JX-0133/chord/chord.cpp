#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e9+10;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        int maxi = max(a,b);
        int mini = min(a,b);
        if(maxi - mini == 1){
            cout << a*b << '\n';
            continue;
        }
        if(maxi % mini == 0){
            cout << maxi << '\n';
            continue;
        }
        cout << 2*(maxi-mini) << '\n';
    }
    return 0;
}
