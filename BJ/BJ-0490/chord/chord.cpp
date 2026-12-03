#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b;
int gcd(int n, int m){
    if(m == 0) return n;
    return gcd(m, n % m);
}
int solve(int k){
    int x = ((k - a) % k + k) % k;
    // cout << k << " " << x << endl;
    return (a + x) * (b + x) / k;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a == b){
            cout << a << "\n";
            continue;
        }
        int d = a - b, ans = a * b / gcd(a, b);
        for(int i = 1; i * i <= d; ++i){
            if(d % i != 0) continue;
            ans = min(ans, solve(i));
            ans = min(ans, solve(d / i));
        }
        cout << ans << "\n";
    }
    return 0;
}/*
T1 chord 和弦
a-b=(a1-b1)k
    所以枚举a-b的因书即可喵喵喵 绿
    知gcd求最小x喵喵喵
最小化 lcm(a+x, b+x) 最大化(a+x)*(b+x)/gcd(a+x, b+x)
尽可能放大gcd(a+x,b+x)
    枚举gcd? 
a, b <=1e9
感觉做过原题不是个门 我想想 T1放数学吗
    好像是CF什么来着
*/