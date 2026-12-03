#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t; cin >> c >> t;
    while(t--) {
        int n,p; cin >> n >> p;
        int arr[1010] = {};
        for(int i = 1;i <= n;i++) {
            cin >> arr[i];
        }
        if(n == 1) {
            if(arr[1] == 0) cout << (1 + p) % MOD << endl;
            else cout << p % MOD << endl;
        }
        else if(n == 2) {
        }
    }
    return 0;
}
