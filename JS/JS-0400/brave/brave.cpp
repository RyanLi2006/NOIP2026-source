#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline ll read(){
    ll x = 0, f= 1;
    char c= getchar();
    while(!isdigit(c)){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(isdigit(c)){
        x = (x << 3) + ( x<< 1) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}

const int N = 5e5 + 10;
int n, q;
int a[N], x[N];
bool beat[N];

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), t = read();

    while(t--){
        n = read(), q = read();
        for(int i = 1;i <= n;i++) a[i] = read();
        int mx = 0;
        for(int i = 1;i <= n;i++) x[i] = read(), mx = max(mx, abs(x[i]));
        //vector<int> x = xx;
        //sort(xx.begin(), xx.end());
        //xx.erase(unique(xx.begin(), xx.end()), xx.end());
        while(q--){
            ll b = read(), y = read(), r = read();
            cout << b << '\n';
        }
    }
    return 0;
}
