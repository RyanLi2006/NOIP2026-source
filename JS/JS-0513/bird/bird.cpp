#include <bits/stdc++.h>
using namespace std;
int a[5005];
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T, c;
    cin >> c >> T;
    while (T --){
        int n, p;
        cin >> n >> p;
        for (int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        if (p == 1) {
            cout << 1 << "\n";
            continue;
        }
    }


    return 0;
}


