#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans = 1e18 + 7;
int mygcd(int x,int y){
    while (y != 0){
        if (x > y) swap(x,y);
        y %= x;
    }
    return x;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    //cout << mygcd(9,6);
    for (int j = 1;j <= t;j++){
        int a,b;
        int ans = 1e18 + 7;
        cin >> a >> b;
        //cout << mygcd(a,b);
        for (int i = 1;i * i <= abs(a - b);i++){
            if (abs(a - b) % i == 0){
                int x = i - (min(a,b) % i);int y = abs(a - b) / i - (min(a,b) % (abs(a - b) / i));
                int z = i - (max(a,b) % i);int w = abs(a - b) / i - (max(a,b) % (abs(a - b) / i));
                if (x >= 0)ans = min(ans,(a + x) * (b + x) / i);
                if(y >= 0)ans = min(ans,(a + y) * (b + y) / (abs(a - b) / i));
                if (z >= 0)ans = min(ans,(a + z) * (b + z) / i);
                if(w >= 0)ans = min(ans,(a + w) * (b + w) / (abs(a - b) / i));
            }
        }
        cout << min(ans,a * b / mygcd(a,b)) << endl;
    }
}
