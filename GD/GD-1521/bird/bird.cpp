#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
const int MOD = 1e9 + 7;

int c, t;
int n;
int a[N];
long long jc[N];

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    jc[0] = 1;
    for(int i = 1; i <= 5000; i++)jc[i] = jc[i - 1] * i % MOD;
    while(t--){
        cin >> n;
        for(int i = 1; i <= n; i++)cin >> a[i];
        cout << jc[n] << "\n";
    }
    return 0;
}