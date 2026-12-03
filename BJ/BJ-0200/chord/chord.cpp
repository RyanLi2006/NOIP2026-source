

#include <bits/stdc++.h>

using namespace std;

int c,T;
long long s;

long long gcd(long long a,long long b) {
    if(a < b) {
        swap(a,b);
    }

    if(b == 0) {
        return a;
    }

    return gcd(b, a % b);
}

long long Ans(long long x, long long y, long long cha) {
    long long res = s;
    vector<long long> v;

    for(long long i = 1; i <= sqrt(cha) + 1; i++) {
        long long ans = 0;

        if(cha % i == 0) {
            v.push_back(i);
            v.push_back(cha / i);
        }
    }

    for(int i = 0; i < v.size(); i++) {
        long long solo = v[i];

        if(solo >= y) {
            res = min(res, (x + solo - y) * (y + solo - y) / gcd(x + solo - y, y + solo - y));
        }
    }

    for(int i = 0; i < v.size(); i++) {
        long long solo = v[i] * cha - y;

        if(solo > cha || solo < 0) {
            continue;
        }
        res = min(res, ((x + solo) / gcd(x + solo, y + solo)) * (y + solo));

    }

    return res;
}

int main () {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> T;

    while(T--) {
        long long x,y;

        cin >> x >> y;
        if(x < y) {
            swap(x,y);
        }

        long long cha = x - y;
        s = x * y / gcd(x,y);

        if(x % y == 0) {
            cout << x << endl;
            continue;
        }

        cout << Ans(x,y,cha) << endl;
    }

    return 0;
}
