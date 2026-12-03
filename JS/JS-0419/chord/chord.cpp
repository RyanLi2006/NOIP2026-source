#include <bits/stdc++.h>// wdmmsyf wdmmsyf wdmmsyf wdmmsyf wdmmsyf 
using namespace std;
#define ll long long

int c, t;

ll gcd(ll a, ll b){
    if(b == 0) return a;
    return gcd(b, a % b);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> c >> t;
    while(t--){
        ll a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a - b == 1) {cout << a * b << "\n"; continue ;}
        if(a - b == 0) {cout << a << "\n"; continue ;}
        if(b == 1) {cout << a << "\n"; continue ;}
        ll d = a - b;
        if(d == b) { cout << a << "\n"; continue ; }
        else if(d < b){
            ll tmp = d;
            for(int i = 2; d * i <= b; i++) tmp += d;
            if(tmp < b) tmp += d;
            ll cut = tmp - b;
            a += cut; b += cut;
            ll tmpgcd = gcd(a, b);
            cout << a / tmpgcd * b << "\n";
            continue ;
        }
        else{
            vector<ll> spf;
            for(int i = 1; i * i <= d; i++){
                if(d % i == 0){
                    if(d / i == i) spf.push_back(i);
                    else{
                        spf.push_back(i);
                        spf.push_back(d / i);
                    }
                }
            }
            sort(spf.begin(), spf.end());
            ll nd = 0;
            for(auto y : spf){
                if(y >= b){
                    nd = y - b;
                    b = y;
                    break ;
                }
            }
            a += nd;
            cout << a / gcd(a, b) * b << "\n";
        }
    }
    return 0;
}