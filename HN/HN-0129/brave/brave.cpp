#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

const int mx = 1e6;
int a[mx], x[mx];
int b[mx], y[mx];
long long r[mx];

int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    
    while(t--){
        int n, q;
        vector <int> un;
        cin >> n >> q;

        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i) cin >> x[i], un.push_back(x[i]);
        for(int i = 1; i <= q; ++i) cin >> b[i] >> y[i] >> r[i], un.push_back(y[i]);
        
        sort(un.begin(), un.end());
        un.resize(unique(un.begin(), un.end()) - un.begin());
        int ll = un.size();

        for(int i = 1; i <= q; ++i){
            int p = lower_bound(un.begin(), un.end(), y[i]) - un.begin();

            bool fc = true;
            int L = p - 1, R = p + 1;
            int fl = 0, fr = 0;
            long long nb = b[i], ns = r[i];

            while(ns > 0){
                if(fc){
                    while(R < ll && nb >= a[R] && ns >= un[R] - un[R - 1]){
                        ns -= un[R] - un[R - 1];
                        nb += a[R];
                        ++R;
                    }
                    if(R >= ll || fr == R) {ns = 0; break;}
                    fr = R;
                    ns -= un[R] - un[L + 1];
                }
                else{
                    while(L > 0 && nb >= a[L] && ns >= un[L + 1] - un[L]){
                        ns -= un[L + 1] - un[L];
                        nb += a[L];
                        --L;
                    }
                    if(L < 0 || fl == L) {ns = 0; break;}
                    fl = L;
                    ns -= un[R - 1] - un[L];
                }
                fc ^= 1;
            }
            cout << nb << ' ';
        }
        cout << '\n';
    }
}

/*
g++ -O2 -std=c++14 -static -o brave brave.cpp && ./brave

*/