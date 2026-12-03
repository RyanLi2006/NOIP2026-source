#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

int c, t;
ull a, b;

int gcd(int a, int b) {
    if (a < b) {
        int k = a;
        a = b;
        b = k;
    }
    a %= b;
    if (a == 0) return b;
    else return gcd(a, b);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;

    if (c >= 10 && c <= 12) {
        while (t--) {
            cin>>a>>b;
            cout<<a*b<<"\n";
        }
    }

    while (t--) {
        cin>>a>>b;
        if (a < b) {int k = a;a = b;b = k;}

        if (a == b) {
            cout<<a<<"\n";
            continue;
        }

        if (a / b >= 2) {
            for (ull n = a / b; n >= 2; n--) {
                ull x = (a - n * b) / (n - 1);
                if (a + x == n * (b + x)) {
                    cout<<(a + x)<<"\n";
                    break;
                }
            }
            continue;
        }

        else {
            ull diff = a - b;
            for (int n = b / diff; n * diff <= a; n++) {
                int x = n * diff - b;
                if (x < 0) continue;
                cout<<(a + x)*(b + x)/gcd(a + x, b + x)<<"\n";
                break;
            }
            continue;
        }
    }

    return 0;
}
