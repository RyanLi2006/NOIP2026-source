#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x7f7f7f7f7f7f7f7f;
int gcd(int a, int b){
    if(b==0)return a;
    return gcd(b, a%b);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T, C;
    cin >> C >> T;
    while(T--){
        int a, b;
        cin >> a >> b;
        if(b<a)swap(a, b);
        int d = b-a;
        if(d == 0){
            cout << a << '\n';
            continue;
        }
        if(d == 1){
            cout << a*b << '\n';
            continue;
        }
        int maxx;
        int i = a/d;
        if(i*d < a)i++;
        for(; i*d <= INF && (b+(d*i-a))%d; i++);
        maxx = d*i-a;
        int ans = (a+maxx)/gcd(a+maxx, b+maxx)*(b+maxx);
        ans = min(ans, a*b);
        maxx = min(maxx,1000000LL);
        for(int x = 0; x < maxx; x++){
            int g = gcd(a+x,b+x);
            if(g != 1){
                ans = min(ans,(a+x)/g*(b+x));
            }
        }
        cout << ans << '\n';
    }
}
// 3 month get noip 1=?
// can i make it come true?
// or im a lezi?
// zha pi ba this one...