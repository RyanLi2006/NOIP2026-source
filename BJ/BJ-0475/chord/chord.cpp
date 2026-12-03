#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int k = 0,f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        k = k * 10 + c - '0';
        c = getchar_unlocked();
    }
    return k * f;
}

int c,t,a,b;

int gcd(int a,int b){
    if(!a) return b;
    return gcd(b % a,a);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    c = read(),t = read();

    while(t--){
        a = read(),b = read();
        if(a > b) swap(a,b);
        if(a == b){
            cout << a << endl;
        }else if(b - a >= a){
            int x = b - a,ans = a / gcd(a,b) * b;
            for(int i = 1;i * i <= x;i++){
                if(x % i) continue;
                if(a <= i){
                    ans = min(ans,b - a + i);
                }
                if(a <= x / i){
                    ans = min(ans,b - a + x / i);
                }
            }
            cout << ans << endl;
        }else{
            int x = b - a;
            cout << ((a - 1) / x + 1) * ((b - 1) / x + 1) * x << endl;
        }
    }

    return 0;
}