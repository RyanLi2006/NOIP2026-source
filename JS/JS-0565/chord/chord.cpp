#include<bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int a, int b){
    return b?gcd(b,a%b):a;
}

vector<int> zyt(int x){
    vector<int> s;
    for(int i = 1; i * i <= x; i++){
        if(x % i == 0){
            s.push_back(i);
            if(i != x/i) s.push_back(x/i);
        }
    }
    return s;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int a, b;
        cin >> a >> b;
        if(a> b) swap(a, b);
        int d = b - a;
        if(d == 0){
            cout << a << '\n';
            continue;
        }
        vector<int> p = zyt(d);
        int ans = 9e18;
        for(int g : p){
            int u0 = ((a + g - 1)/g)*g;
            int v0 = u0 + d;
            int l = u0/g*v0;
            if(l<ans) ans = l;

        }
        cout<< ans << '\n';
    }
    return 0;
}
