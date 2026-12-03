#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100010;
int a[N];
int siz = 0;

int gcd(int x, int y){
    if (x > y) swap(x, y);
    if (y % x == 0) return x;
    return gcd(x, y%x);
}

void cntfactor(int x){
    stack <int> st;
    for (int i = 1; i*i <= x; i++){
        if (i*i == x){
            a[++siz] = i;
            break;
        }
        if (x % i == 0){
            a[++siz] = i;
            st.push(x/i);
        }
    }
    while (!st.empty()){
        a[++siz] = st.top();
        st.pop();
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int _;
    int c;
    cin >> c >> _;
    while(_--){
        for (int i = 1; i <= siz; i++){
            a[i] = 0;
        }
        siz = 0;
        int x, y;
        cin >> x >> y;
        if (x > y) swap(x, y);
        if (x == y){
            cout << x << '\n';
            continue;
        }
        if (x + 1 == y){
            cout << x*y << '\n';
            continue;
        }
        int mus = y-x;
        if (x > mus){
            x = (((x-1)/mus)+1)*mus;
            y = x + mus;
            cout << x*y/gcd(x, y) << '\n';
            continue;
        }
        cntfactor(mus);
        //for (int i = 1; i <= siz; i++){
        //    cout << a[i] << ' ';
        //}
        //cout << '\n';
        x = a[lower_bound(a+1, a+siz+1, x)-a];
        y = x + mus;
        cout << x*y/gcd(x, y) << '\n';
    }

    return 0;
}

// I want to play Phigros and phi Desultory Signals IN.17!!!
// rks 16.71
