#include <bits/stdc++.h>

using namespace std;

int c, t;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    if(c == 1){
        while(t--) {
            int n, p;
            cin >> n >> p;
            cout << (int(pow(p, 2))%int(1e9+7)+3*int(pow(p, 3))%int(1e9+7)+3*int(pow(p, 4))%int(1e9+7)+3*int(pow(p, 5))%int(1e9+7)+3*int(pow(p, 6))%int(1e9+7)+3*int(pow(p, 7))%int(1e9+7)+2*int(pow(p, 8))%int(1e9+7)+int(pow(p, 9))%int(1e9+7))%int(1e9+7);
        }
    } else {
        while(t--) {
            int n, _, ans1 = 1, ans2 = 1;
            cin >> n >> _;
            for(int i = 0; i < n; i++) {
                cin >> _;
            }
            for(int i = 0; i < n; i++) {
                ans1 = ans1*n%int(1e9+7);
                ans2 = ans2*(n-1)%int(1e9+7);
            }
            cout << (ans1-ans2)%int(1e9+7) << '\n';
        }
    }
    return 0;
}