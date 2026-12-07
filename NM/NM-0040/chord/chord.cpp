#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
int gcd(int a, int b){
    if(a<b) swap(a,b);
    while(b){
        int c = a%b;
        if(c==0) return b;
        a = b;
        b = c;
    }
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >>t;
    while(t--){
        cin >> a >> b;
        if(a < b) swap(a,b);
        if(b <= a/2){
            int c = gcd(a,b);
            while(c!=b){
                a+=c, b+=c;
                c = gcd(a,b);
            }
            cout << a << '\n';
        }else if(a==b){
            cout << a << '\n';
        }else{
            if(a-b==1) cout << a*b << '\n';
            else{
                int c = gcd(a,b);
                while(c==1){
                    a+=c, b+=c;
                    c = gcd(a,b);
                }
                cout << a*b/gcd(a,b) << '\n';
            }
        }
    }
    return 0;
}
