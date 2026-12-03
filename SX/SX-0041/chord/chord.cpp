#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

ifstream fin;
ofstream fout;

int a, b;
int ans;

int upperDivide(int a, int b) { return (a + b - 1) / b; }
int gcd(int a, int b) { return a == 0 ? b : gcd(b % a, a); }
int lcm(int a, int b) { return a / gcd(a, b) * b; }
int divideFactors(int n) {
    vector<int> factors;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            if (i >= a) return i;
            if (n / i != i)
                factors.push_back(n / i);
        }
    }
    for (int i = factors.size() - 1; i >= 0; --i) {
        if (factors[i] >= a) return factors[i];
    }
    return n;
}

void makeUp() {
    ofstream mak;
    mak.open("chord.in");
    int n = 100;
    mak << "0 " << n << endl;
    for (int i = 1; i <= n; ++i) {
        mak << i << " " << i + 12 << endl;
    }
    mak.close();
}

void normal() {
    fin >> a >> b;
    ans = LLONG_MAX;
    for (int x = 0; x <= 10000; ++x) {
        ans = min(ans, lcm(a + x, b + x));
    }
    fout << ans << endl;
}
void specialA() {
    fin >> a >> b;
    if (a == b) {
        fout << a << endl;
        return;
    }
    fout << a * b << endl;
}
void specialB() {
    fin >> a >> b;
    if (a == b) {
        fout << a << endl;
        return;
    }
    if (a > b) swap(a, b);
    int d = b - a;
    if (a == d) {
        fout << 2 * d << endl;
    }
    else if (a > d) {
        int k1 = upperDivide(a, d);
        int k2 = upperDivide(b, d);
        ans = k1 * k2 * d;
        fout << ans << endl;
    }
    else {
        for (int i = a; i <= d; ++i) {
            if (d % i == 0) {
                ans = lcm(i, i + d);
                fout << ans << endl;
                break;
            }
        }
    }
}
void specialC() {
    fin >> a >> b;
    if (a == b) {
        fout << a << endl;
        return;
    }
    if (a > b) swap(a, b);
    int d = b - a;
    if (a == 1) fout << b << endl;
    else fout << 2 * d << endl;
}
void baoli() {
    fin >> a >> b;
    if (a == b) {
        fout << a << endl;
        return;
    }
    if (a > b) swap(a, b);
    int d = b - a;
    if (a == d) {
        fout << 2 * d << endl;
    }
    else if (a > d) {
        int k1 = upperDivide(a, d);
        int k2 = upperDivide(b, d);
        ans = k1 * k2 * d;
        fout << ans << endl;
    }
    else {
        int tmp = divideFactors(d);
        ans = lcm(tmp, tmp + d);
        fout << ans << endl;
    }
}

signed main() {
    fin.open("chord.in");
    fout.open("chord.out");
    
    int c; fin >> c;
    int t; fin >> t;
    while (t--) {
        if (c >= 1 && c <= 9) normal();
        else if (c >= 10 && c <= 12) specialA();
        else if (c >= 13 && c <= 15) specialB();
        else if (c >= 16 && c <= 18) specialC();
        else baoli();
    }

    fin.close();
    fout.close();
    return 0;
}