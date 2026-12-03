#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 10;
int n, m, T, c;
ll gcd(ll a, ll b){
    return b ? gcd(b, a % b) : a;
}
ll a, b;
int prm[N][2], r;
bool check(ll p){
    r = 0;bool key = 1;
    for(ll i = 2; i * i <= p; i++){
        if(p % i == 0){
            prm[++r][0] = i;
            prm[r][1] = 1;
            p /= i;
            while(p % i == 0){
                prm[r][1]++;
                p /= i;
            }
        }
    }
    if(r)key = 0;
    if(p - 1)prm[++r][0] = p, prm[r][1] = 1;
    return key;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a > b)swap(a, b);
        if(a == 1 || a == b)printf("%lld\n", b);
        else{
            ll p = b - a;
            if(p == 1)printf("%lld\n", a * b);
            else if(check(p)){
                a = a + (b % p ? (b / p + 1) * p : b) - b;
                b = b % p ? (b / p + 1) * p : b;
                printf("%lld\n", a * b / gcd(a, b));
            }
            else{
                for(int i = r; i; i--){
                    while(p / prm[i][0] >= a && prm[i][1]){
                        p /= prm[i][0];
                        prm[i][1]--;
                    }
                }
                a = a + (b % p ? (b / p + 1) * p : b) - b;
                b = b % p ? (b / p + 1) * p : b;
                printf("%lld\n", a * b / gcd(a, b));
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
