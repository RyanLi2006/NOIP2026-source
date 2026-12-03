#include <iostream>
using namespace std;

const long long mod = 1e9 + 7;
const int mx = 1e4;
int a[mx], b[mx];

long long pows(long long a, long long b){
    long long c = 1;
    while(b){
        if(b & 1) c = c * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return c;
}

int s;
void dfs(int i, int n){
    if(i > n){
        bool fg = true;
        for(int j = 1; j <= n; ++j){
            for(int k = j + 1; k <= n; ++k)
            if(b[j] == k && b[k] == j){
                fg = false; break;
            }
            if(!fg) break;
        }

        s += fg;
        return;
    }
    for(int j = 1; j <= n; ++j){
        b[i] = j;
        dfs(i + 1, n);
    }
}

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    while(t--){
        int n, p;
        cin >> n >> p;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        s = 2;
        dfs(1, n);
        cout << pows(p, s);
    }
}
/*
g++ -O2 -std=c++14 -static -o bird bird.cpp && ./bird
*/