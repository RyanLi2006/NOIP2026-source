#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        int a,b;
        cin >> a >> b;
        int mx = max(a,b),mi = min(a,b),ans = 1e16;
        if(mx == mi){
            cout << mx << "\n";
            continue;
        }
        for(int j = 1;j <= sqrt(mx - mi);j++){
            if((mx - mi) % j != 0)
                continue;
            if((mx - mi) / j >= mi)
                ans = min(ans,(mx - mi) / j);
            if(j >= mi)
                ans = min(ans,j);
        }
        int k = (mi + (mx - mi) - 1) / (mx - mi);
        if(ans == 1e16)
            ans = (mx - mi) * k * (k + 1);
        else    
            ans += mx - mi;
        cout << ans << "\n";
    }
    return 0;
}