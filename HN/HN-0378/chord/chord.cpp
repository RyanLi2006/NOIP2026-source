#include<bits/stdc++.h>
#define __low lower_bound
#define pb push_back
using namespace std;
typedef long long ll;

const int N = 1e5+5;

int c, T;
ll a, b;

ll gcd(ll x, ll y){
    if(!y) return x;
    return gcd(y, x%y);
}

vector<int> ve;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){
        ve.clear();
        cin >> a >> b;
        if(a > b) swap(a, b);
        ll c = b-a;
        if(a == b) cout << a << "\n";
        else if(a < c){
            for(int i = 1; i*i <= c; i++){
                if(c%i == 0) ve.pb(i), ve.pb(c/i);
            }
            sort(ve.begin(), ve.end());
            // cout << c << "----------\n";
            int p = (*__low(ve.begin(), ve.end(), a));
            cout << b+p-a << "\n";
        } else{
            ll p = 0;
            if(a%c != 0) p = c - a%c;
            a += p, b += p;
            cout << a/gcd(a,b)*b << "\n";
        }
    }

    return 0;
}