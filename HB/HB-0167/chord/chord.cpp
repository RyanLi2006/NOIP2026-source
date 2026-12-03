#include <bits/stdc++.h>
using namespace std;

#define int long long
int T,C,a,b;
void solve(){
    cin >> a >> b;if(a > b) swap(a,b);
    int c = b - a,d = __gcd(a,b);
    a /= d; b /= d;
    if(a == b){cout<<a * d<<'\n';return;}
    if(abs(a - b) == 1) {cout << a * b * d << '\n';return;}
    
    int x,y;
    if(b % a == 0) {cout << b * d << '\n'; return;}
    
    // printf("now a = %lld b = %lld\n",a,b);
    
    if(b >= a * 2){
        vector<int> v;
        for(int i = 1;i * i <= c;i++){
            if(c % i == 0){
                if(i >= a) v.push_back(i);
                if(c / i >= a && i * i != c) v.push_back(c/i);
                // v.push_back(i);
                // if(i * i != c) v.push_back(c/i);
            }
        }
        sort(v.begin(),v.end());
        // printf("factors are: ");
        // for(int g : v) cout << g << ' ';
        // putchar('\n');
        for(int g : v){
            if((b + g - a) % g == 0){
                cout << (b + g - a) * d << '\n';
                return;
            }
        }
        cout << (a * b) * d << '\n';
    }else{
        int g = a / c;
        if(a % c != 0) g++;
        cout << g * (b + g * c - a) * d << '\n';
    }
}
signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0); cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> C >> T;
    while(T--) solve();
    return 0;
}