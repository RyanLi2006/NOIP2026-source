#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,T,n,m;
int gcd(int x,int y){
    if (y == 0) return x;
    else return gcd(y,x%y);
}
vector <int> v;

void solve(){
    cin >> n >> m;
    int g = gcd(n,m);
    if (n < m) swap(n,m);
    int d = n - m;
    if (d == 0) {
        cout << n << '\n';
        return ;
    }else if (d <= m){
        if (m % d == 0) {
            cout << (n * m / gcd(n,m)) << '\n';
            return ;
        }else {
            int nn = (n / d + 1) * d;
            int nm = (m / d + 1) * d;
            cout << (nn * nm / gcd(nn,nm)) << '\n';
            return ;
        }
    }else {
        v.clear();
        for (int i=1;i*i<=d;i++){
            if (d % i == 0){
                v.push_back(i);
                if (d != i * i) v.push_back(d/i);
            }
        }
        sort(v.begin(),v.end());
        for (auto x : v){
            if (m <= x){
                int l = x - m;
                int nm = m + l;
                int nn = n + l;
                cout << (nn * nm / gcd(nn,nm)) << '\n';
                return ;
            }
        }
    }

}

signed main (){
    freopen ("chord.in","r",stdin);
    freopen ("chord.out","w",stdout);
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
