#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

inline ll read() {
    ll ref = 0; bool f = 1; char ch = getchar();
    while(!isdigit(ch)) {if(ch == '-') f = 0; ch = getchar();}
    while(isdigit(ch)) ref = (ref << 1) + (ref << 3) + (ch ^ 48), ch = getchar();
    return f ? ref : -ref;
}

inline ll gcd(ll a, ll b) {
    while(b) {
      a %= b;
      swap(a, b);
    } return a;
}

inline ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int meiyont = read(), T = read();
    //ll yuanshen = 0;
    while(T--) {
        ll a = read(), b = read();
        if(a == b) {
            printf("%lld\n", a);
            //yuanshen ^= a;
            continue;
        } if(a < b) swap(a, b);
        int temp = a - b;
        ll answer = lcm(a, b);//
        int sqr = sqrt(temp);
        for(int i = 1; i <= sqr; i++) {
            if(temp % i) continue;
            int tp = temp / i;
            int A1 = a % i, A2 = a % tp;
            if(a % i == b % i)
                answer = min(answer, lcm(a + i - A1, b + i - A1));
            if(a % tp == b % tp)
                answer = min(answer, lcm(a + tp - A2, b + tp - A2));
        } printf("%lld\n", answer);
        //yuanshen ^= answer;
    } //cout << yuanshen << ']';

    return 0;
}
