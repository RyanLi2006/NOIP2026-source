#include<bits/stdc++.h>
#define int long long
using namespace std;
int c , T;
int Ans[1005][1005];
void force(){
    for(int i = 1; i < 1005; i++) Ans[i][i] = i, Ans[i][i-1] = i*(i-1);
    while(T--){
        int a, b; cin >> a >> b;
        if(a < b) swap(a, b);
        if(Ans[a][b]) {
            cout << Ans[a][b] << '\n';
            continue;
        }
        int ret = a*b/__gcd(a, b);
        for(int x = 0; ; x++){
            if((a+x) % (b+x) == 0){
                ret = a+x;
                break;
            }
            ret = min(ret, (a+x)*(b+x)/__gcd(a+x, b+x));
            if(a+x > ret) break;
        }
        cout << (Ans[a][b] = ret) << '\n';
    }
}
void solA(){
    while(T--){
        int a, b; cin >> a >> b;
        cout << a*b << '\n';
    }
}
void sol(){
    while(T--){
        int a, b; cin >> a >> b;
        if(a < b) swap(a, b);
        int d = a - b;
        int ans = a*b/__gcd(a, b);
        for(int d1 = 1; d1 <= d/d1; d1++){
            if(d % d1) continue;
            int d2 = d/d1;
            int k, x;
            k = ceil(b*1.0/d1); x = d1 * k - b;
            ans = min(ans, (a+x) * (b+x) / __gcd(b+x, a+x));

            k = ceil(b*1.0/d2); x = d2 * k - b;
            ans = min(ans, (a+x) * (b+x) / __gcd(b+x, a+x));
        }
        cout << ans << '\n';
    }
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> T;
//    if(c <= 9) force();
//    else if(c <= 12) solA();
//    else
        sol();
    return 0;
}
