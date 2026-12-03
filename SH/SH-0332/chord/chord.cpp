#include <iostream>
using namespace std;
#define int long long
#define endl '\n'

int gcd(int a, int b){
    return b == 0 ?a :gcd(b,a % b);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c, t; cin >> c >> t;
    while(t--){
        int a,b; cin >> a >> b;
        if(b < a) swap(a, b);
        if(b % a == 0){
            cout << b << endl;
            continue;
        }
        int cha = b - a;
        if(cha < a){
            int gd = gcd(b, a);
            cout << (a / gd) * (b) << endl;
            continue;
        }
        if(cha % (cha / a) == 0) cha = cha / (cha / a);
        cout << b + (cha - a) << endl;
    }

    return 0;
}