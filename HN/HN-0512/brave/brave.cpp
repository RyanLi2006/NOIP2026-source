#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(0);
    int c, T;
    cin >> c >> T;

    if(c >=15 && c <= 17){
        while(T--) {
            int n, q;
            cin >> n >> q;
            vector<array<int, 2>>ve(n + 1);
            for (int i = 1;i <= n;i++) {
                cin >> ve[i][0];
            }
            for (int i = 1;i <= n;i++) {
                cin >> ve[i][1];
            }
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                int nowt{};
                for (int i = 1;i <= n;i++) {
                    nowt += ve[i][1] - y;
                    if(nowt > r){
                        break;
                    }
                    if(b >= ve[i][0]){
                        b += ve[i][0];
                    }else{
                        break;
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        return 0;
    }


    auto solve = [&](){
            int n, q;
            cin >> n >> q;
            vector<array<int, 2>>ve(n + 1);
            for (int i = 1;i <= n;i++) {
                cin >> ve[i][0];
            }
            for (int i = 1;i <= n;i++) {
                cin >> ve[i][1];
            }
            while(q--) {
                int b, y;
                long long r;
                cin >> b >> y >> r;
                int i = n;
                for (int j = 1;j <= n;j++) {
                    if(ve[j][1] > y){
                        i = j - 1;
                        // cout << "i = " << j - 1;
                        break;
                    }
                }
                // cout << i << '\n';
                long long nowt{}, cx = 1;
                queue<int>q;
                while(nowt <= r) {
                    if(!(i + cx >= 1 && i + cx <= n))break;
                    if(nowt + abs(y - ve[i + cx][1]) <= r){
                        nowt += abs(y - ve[i + cx][1]);
                        y = ve[i + cx][1];
                        i += cx;
                        if(b < ve[i][0]){
                            cx = -cx;
                            // cout << cx << ' ' << nowt << ' ' << i << ' ' << y << '\n';
                            while(q.size() >= 3)q.pop();
                            if(q.front() == i)break;
                            q.push(i);

                        }else{
                            b += ve[i][0];
                            // cout << 2;
                            // cout << i << '\n';
                        }
                    }else{
                        break;
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
    };
    while(T--){
        solve();
    }
    return 0;
}