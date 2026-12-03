#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10;

int calc(int a,int b,int g){
    int x = (b % g == 0 ? 0 : g - b % g);
    //cout << a << ' ' << b << ' ' << g << ' ' << x << '\n';
    return (a + x) * (b + x) / g;
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,T;cin >> c >> T;
    while(T --){
        int a,b;cin >> a >> b;
        if(a > b) swap(a,b);
        if(a == b){
            cout << a << '\n';
            continue;
        }
        int p = b - a,ans = 5e18;
        for(int g = 1;g * g <= p;g ++){
            if(p % g == 0){
                ans = min(ans,calc(a,b,g));
                if(g != p / g) ans = min(ans,calc(a,b,p / g));
            }
        }
        cout << ans << '\n';
    }

    return 0;
}
