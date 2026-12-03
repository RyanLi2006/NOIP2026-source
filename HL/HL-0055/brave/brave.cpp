#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace  sub1{
    int n,q;
    const int N = 1e4 + 5;
    int a[N];
    int x[N];
    int xx[N];
    
    map<int,int>mp;
    map<int,bool>mp2;
    inline void solve(){
        cin >> n >> q;
        int mn = 1e18, mx = -1e18;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++){
            cin >> xx[i];
            mp[xx[i]] = i;
            mp2[xx[i]] = 1;
            mn = min(mn,xx[i]);
            mx = max(mx,xx[i]);
        }
        while(q--){
            int b, y,r;
            mp2.clear();
            if(r > (mx - mn))r = mx - mn;
            int tu = 1, df = 0;
            cin >> b >> y >> r;
            int cnt = 0;
            for(int i = 1;i <= n;i++){
                    x[i] = xx[i];
                    mp2[xx[i]] = 1;
            }
            while(r--){
                y += tu;
                if(cnt >= n)break;
                if(mp2[y]){
                    int g = mp[y];
                    if(b >= a[g]){
                        b += a[g];
                        mp2[y] = 0;
                        cnt++;
                    }
                    else{
                        tu = 0 - tu;
                        df++;
                    }
                }
                if(df >= 2){
                    break;
                }
            }
            if(r)
            cout << b << " ";
            else cout << b;
        }
        cout << "\n";
        return ;
    }
}
signed main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        sub1::solve();
    }
    return 0;
}
//g++ brave.cpp -o brave -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
//./brave