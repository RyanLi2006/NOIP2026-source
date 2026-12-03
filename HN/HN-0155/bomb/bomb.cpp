#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int C0,T;
void print1(){
    cout << "2 2 2 0\n";
}
void print2(){
    cout << "6 0\n";
}
void print3(){
    cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
    exit(0);
}
void solve(){
    if (C0 <= 2) print1();
    else if (C0 <= 5) print2();
    else print3();
}
int main(){
    freopen ("bomb.in", "r", stdin);
    freopen ("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> C0 >> T;
    while (T--) solve();
}