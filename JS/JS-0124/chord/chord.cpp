#include<bits/stdc++.h>
using namespace std;

#define int long long

int C,T;
int a,b;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> a >> b;
        if(b > a)
            swap(a,b);
        int delta = a - b;
        if(b == 1){
            cout <<a << '\n';
            continue;
        }
        if(delta == 1){
            cout << (int) a * b << '\n';
            continue;
        }
        if(delta == 0){
            cout << a << '\n';
            continue;
        }
        if(delta == b){
            cout << a << '\n';
            continue;
        }
        if(__gcd(a,b) == 1 && delta > b){
            cout << 2 * delta << '\n';
            continue;
        }
        int cnt = __gcd(a,b);
        int ans = a / cnt * b;
        int i = cnt;
        while(i <= delta){
            cnt = __gcd(a + i,b + i);
            ans = min(ans,(a + i) / cnt * (b + i));
            i += cnt;
        }
        cout << ans << '\n';
    }
}