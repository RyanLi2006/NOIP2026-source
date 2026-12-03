#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int c, t, n, p;
long long powp(long long a, int b){
    long long base = a, res = 1;
    while(b){
        if(b % 2 == 1)res = res * base % mod;
        base = base * base % mod;
        b /= 2;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1, x; i <= n; i++)cin >> x;
        int cnt = 0;
        long long ans = 0;
        if(n % 2 == 0){
            ans = (ans + 1 + powp(p, n * n)) % mod;
            for(int i = 1; i < n * n; i++){
                if(i > n * n / 2)cnt--;
                else cnt++;
                ans = (ans + cnt * powp(p, i)) % mod;
            }
        }else{
            ans = (ans + 1 + powp(p, n * n)) % mod;
            for(int i = 1; i < n * n; i++){
                if(i > n * n / 2 + 1)cnt--;
                else if(i < n * n / 2 + 1)cnt++;
                ans = (ans + cnt * powp(p, i)) % mod;
            }
        }
        cout << ans << "\n";
    }
}
