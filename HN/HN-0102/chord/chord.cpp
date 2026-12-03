#include<bits/stdc++.h>

#define ll long long
#define int ll
#define gc getchar_unlocked
#define pc putchar_unlocked

int read(){
    int x = 0, c = gc();
    while(!isdigit(c)) c = gc();
    while(isdigit(c)) x = x * 10 + (c ^ 48), c = gc();
    return x;
}

void write(int x){
    char tmp[12]; int top = 0;
    do{tmp[++top] = x % 10 + '0', x /= 10;}while(x);
    while(top) pc(tmp[top--]);
}

using namespace std;

int c, t;
int a, b;

int gcd(int i, int j){return j == 0 ? i : gcd(j, i % j);}

void Solve(){
    a = read(), b = read();
    if(a == b){
        cout << a << '\n';
        return ;
    }
    if(a > b) swap(a, b);
    int d = b - a;
    ll ans = 1ll * a * b / gcd(a, b);
    for(int i = 1 ; i * i <= d; i++){
        if(d % i == 0){
            int x = i - b % i;
            ans = min(ans, 1ll * (a + x) * (b + x) / gcd(b + x, d));
            if(i * i != d){
                int j = d / i;
                x = j - b % j;
                ans = min(ans, 1ll * (a + x) * (b + x) / gcd(b + x, d));
            }
        }
    }
    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read(), t = read();
    while(t--){
        Solve();
    }

    return 0;
}