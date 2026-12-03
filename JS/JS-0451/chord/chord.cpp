#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        ll a,b;
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a,b);//a < b
        ll cha = b-a; //a ,b-a,
        int x = 0;
        if(cha >= a){
            int shang = cha / a;
            int yushu = cha - shang * a;
            int tt = yushu / shang;
            if(tt * shang == yushu){
                x = yushu / shang;
            } else {
                x = cha - a;
            }
        } else {//cha < a
            int n = a / cha;
            if(n * cha == a){
                x = 0;
            } else {
                x = cha - (a-n*cha);
            }
        }
        ll aa = a+x;
        ll bb = b+x;
        ll ans = aa * bb / gcd(aa,bb);
        cout << ans << '\n';
    }
    return 0;
}
