#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x7f7f7f7f7f7f7f7fll
int echotree1(int a, int b){
    int x = INF, l = sqrt(b - a);
    for(int i = 1; i <= l; i++){
        if((b - a) % i == 0){
            if(i >= a)x = min(x, i - a);
            if((b - a) / i >= a)x = min(x, (b - a) / i - a);
        }
    }
    return b + x;
}
int echotree2(int a, int b){
    if(a == b)return a;
    int x = b - a - (a % (b - a));
    if(x == b - a)x = 0;
    return (a + x) / (b - a) * (b + x);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t, a, b;
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a > b)swap(a, b);
        if(b >= (a << 1))cout << echotree1(a, b) << "\n";
        else cout << echotree2(a, b) << "\n";
    }
    return 0;
}
