#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int a, b, ans = 0;
        cin >> a >> b;
        if(a > b) swap(a,b);
        int t = b-a;
        ans = a*b/__gcd(a,b);
        for(int i = 1; i * i <= t; i++){
            if(t%i == 0){
                int f = i;
                int gx = (a+f-1)/f;
                gx *= f;
                int x0 = gx-a;
                ans = min(ans,(a+x0)*(b+x0)/f);
                f = t/i;
                gx = (a+f-1)/f;
                gx *= f;
                x0 = gx-a;
                ans = min(ans,(a+x0)*(b+x0)/f);
            }
        }
        cout << ans << "\n";
    }
}