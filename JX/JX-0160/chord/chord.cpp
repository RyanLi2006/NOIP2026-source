#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 5;
inline long long read(){
    int x = 0, f = 1;
    char ch;
    ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = x * 10 + ch - '0';
        ch = getchar();
    }
    return x * f;
}
long long gcd(long long a, long long b){
    if(b == 0) return a;
    return gcd(b, a % b);
}
int iz[maxn],cnt;
void fd(int x){
    cnt = 0;
    for(int i = 1; i <= sqrt(x); i++){
        if(x % i == 0){
            iz[++cnt] = i;
            iz[++cnt] = x / i;
        }
    }
    sort(iz + 1, iz + 1 + cnt);
}
void solve(){
    long long a, b;
    a = read(), b = read();
    if(a == b){
        printf("%lld\n", a);
        return;
    }
    if(a > b) swap(a, b);
    int cha = b - a;

    if(cha <= a){
        long long h = a / cha;
        if(a % cha) h++;
        long long nw_a = 1ll * h * cha;
        long long nw_b = 1ll * nw_a + cha;
        long long g = gcd(nw_a, nw_b);
        printf("%lld\n", nw_a * nw_b / g);
    }else{

        if(cha % a == 0){
            long long g = gcd(a, b);
            printf("%lld\n", 1ll * a * b / g);
        }else{
            fd(cha);
            int id = upper_bound(iz + 1, iz + 1 + cnt, a) - iz;
            long long nw_a = 1ll * iz[id];
            long long nw_b = 1ll * nw_a + cha;
            long long g = gcd(nw_a, nw_b);
            printf("%lld\n", 1ll * nw_a * nw_b / g);
        }

    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int n, c;
    c = read(), n = read();
    while(n--){
        solve();
    }
    return 0;
}
