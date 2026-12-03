#include <bits/stdc++.h>
using namespace std;
#define int long long
#define getchar getchar_unlocked
int C;
int LCM(int a, int b) {
    return a * b / __gcd(a, b);
}

void r(int &x) {
    bool flag = 0;
    char c = getchar();
    int res = 0;
    while (!isdigit(c)) {
        if (c == '-') flag = 1;
        c = getchar();
    }
    while (isdigit(c)) {
        res = res * 10 + c - '0';
        c = getchar();
    }
    x = (flag ? -res : res);
}

void solve() {
    int a, b;
    r(a), r(b);
    if (a > b) swap(a, b);
    int delta = abs(a - b);
    if (delta == 1) {
        cout << a * b << endl;
        return;
    }
    if (a == b) {
        cout << a << endl;
        return;
    }
    int gc = __gcd(a, b);
    int lcm = a * b / gc;
    if (lcm == a) {
        cout << a << endl;
        return;
    }
    if (lcm == b) {
        cout << b << endl;
        return;
    }
    if (delta < a) {
        for (int i = 1; i; i++) {
            if (delta * i >= a) {
                int d = delta * i - a;
                a += d;
                b += d;
                cout << LCM(a, b) << endl;
                return;
            }
        }
    }
    // delta >= a

    if (C >= 16 && C <= 18) {
        int d = delta - a;
        a += d;
        b += d;
        cout << LCM(a, b) << endl;
        return;
    }    
    // I need to find the smallest x which can make (a+x)|delta
    for (int i = a; i; i++) {
        if (delta % i == 0) {
            cout << b + i - a << endl;
            return;
        }
    }
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int t;
    r(C), r(t);
    while (t--) solve();

    return 0;
}
/*
checker.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    system("rm -f chord.out");
    system("rm -f chord");
    if (system("g++ chord.cpp -o chord -O2 -Wall -Wextra -Wshadow -fsanitize=address,leak,undefined"))
       {
           cerr << "CE" << endl;
           return 0;
       } 
    if (system("./chord")){
        cerr << "RE" << endl;
        return 0;
    }
       
    if (system("diff -bB chord.out chord.ans")) {
        cerr << "WA" << endl;
        return 0;
    }cout << "AC" << endl;


    return 0;
}
*/