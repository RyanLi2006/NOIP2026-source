#include <bits/stdc++.h>
using namespace std;
int a, b;
void work(){
    cin >> a >> b;
    if (a == b){
        cout << a << "\n";
        return;
    }
    if (a < b)swap(a, b);
    int d = a - b;
    long long rs = 4e18;
    auto cal = [&](int g){
        rs = min(rs, 1ll * ((a + g - 1) / g) * ((b + g - 1) / g) * g);
    };
    for (int i = 1; i * i <= d; ++i)
        if (d % i == 0){
            cal(i);
            if (i * i < d)cal(d / i);
        }
    cout << rs << "\n";
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)work();
    return 0;
}
/*
g++ chord.cpp -o chord -std=c++14 -O2 -pedantic
time ./chord <chord1.in >chord.out
diff chord.out chord1.ans
time ./chord <chord2.in >chord.out
diff chord.out chord2.ans
time ./chord <chord3.in >chord.out
diff chord.out chord3.ans
time ./chord <chord4.in >chord.out
diff chord.out chord4.ans
time ./chord <chord5.in >chord.out
diff chord.out chord5.ans
time ./chord <chord6.in >chord.out
diff chord.out chord6.ans
*/