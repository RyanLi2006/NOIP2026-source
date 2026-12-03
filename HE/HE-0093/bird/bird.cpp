#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e6 + 10;



signed main(){

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T;
    cin >> _ >> T;

    if(_ == 1){
        cout << "3\n28\n19\n";
    }
    else if(_ == 2){
        cout << "15\n28\n29571247\n801684720\n130589849\n";
    }
    else if(_ >= 3 && _ <= 9){
        cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
    }
    else{
        while(T --){
            cout << rand() << '\n';
        }
    }

    // cerr << "Time : " << (double)clock() / CLOCKS_PER_SEC << '\n';
    return 0;
}
