#include<bits/stdc++.h>
using namespace std;
long long m;
int c, t;
long long gys(long long a, long long b) {
    if(b == 0)
        return a;
    return gys(b, a % b);
}
long long gbs(long long a, long long b) {
    return a * b / gys(a, b);
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    //cin >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;
        if(a > b)
            swap(a, b);
        if(b % a == 0) {
            cout << b << "\n";
            continue;
        }
        if(b / a < 2) {
            long long d = b - a;
            if(a % d == 0) {
                cout << gbs(a, b) << "\n";
                continue;
            }
            else {
                long long al = (a / d + 1) * d;
                long long bl = b + al - a;
                cout << gbs(al, bl) << "\n";
                continue;
            }
        }
        else {
            long long d = b - a;
            long long cd = d / a;
            int cnt = 0;
            while(cd > cnt && d % (cd - cnt) != 0)
                cnt++;
            long long al = d / (cd - cnt);
            long long bl = b + al - a;
            //cout << al << " " << bl << " ";
            cout << gbs(al, bl) << "\n";
        }
        /*else {
            long long d = b - a;
            cout << 2 * d << "\n";
            continue;
        }*/
    }
    return 0;
    //I hope this program can be accepted.
}
